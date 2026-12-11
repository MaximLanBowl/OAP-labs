#include "iostream"

using namespace std;


class Matrix {
public:
    // Конструктор
    Matrix() {
        n = 0;
        m = 0;
        a = nullptr;
        b = nullptr;
    }

    // Деструктор 
    ~Matrix() {
        for (int i = 0; i < n; i++) {
            delete[] a[i];
            delete[] b[i];
        }

        delete[] a;
        delete[] b; 

        cout << "Память очищена!" << endl;
    }
    
    // Методы класса
    void inpArr();
    void outArr();
    void proccessArr(int i, int j);
    
    
private:
    // Параметры матрицы
    int n, m;
    int **a;
    int **b;
};

// Функция для ввода элементов матрицы
void Matrix::inpArr() {
    cout << "Введите кол-во строк 'n': "; 
    cin >> n;

    cout << "Введите кол-во столбцов 'm': "; 
    cin >> m;

    a = new int *[n];
    b = new int *[n];

    for (int i = 0; i < n; i++) {
        a[i] = new int[m];
        b[i] = new int[m];
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];

            // Присваиваем значения матрице b
            proccessArr(i, j);
        }
    }
}

// Функция для вывода элементов матрицы
void Matrix::outArr() {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << "b[" << i << "][" << j << "] = " << b[i][j] << " ";
        }
        cout << endl;
    }
}

void Matrix::proccessArr(int i, int j) {
    for (int k = i; k < n; k++) {
        for (int l = j; l < m; l++) {
            b[k][l] += a[i][j];
        }
    }
}


int main() {
    Matrix matrix;

    matrix.inpArr();
    matrix.outArr();

    return 0;
}