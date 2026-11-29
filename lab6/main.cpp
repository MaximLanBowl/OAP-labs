#include "string"
#include "iostream"
#include "vector"
#include "sstream"
using namespace std;


void searchStr() {
    vector<string> words;
    string input;

    // Ввод строки
    cout << "Введите строку (не более 50 символов): ";
    getline(cin, input);

    // Разделение строки на слова
    stringstream ss(input);
    string word;
    while (ss >> word) {
        words.push_back(word);
    }

    // Сортировка выбором
    for (int i = 0; i < words.size(); i++) {
        for (int j = i + 1; j < words.size(); j++) {
            if (words[i].length() > words[j].length()) {
                swap(words[i], words[j]);
            }
        }
    }

    // Вывод слова в порядке возрастания их длины
    for (const auto &word : words) {
        cout << word << "";
    }
    cout << endl;
}   

int main() {
    searchStr();
    return 0;
}