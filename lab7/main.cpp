#include <iostream>
#include <fstream>
#include <map>
#include <vector>
#include <string>
#include <algorithm>
#include <stdexcept>
using namespace std;

void add_unique(vector<string>& list, const string& subj) {
    if (find(list.begin(), list.end(), subj) != list.end()) {
        return;
    }
    list.push_back(subj);
}

int main() {
    try {
        ifstream fin("in_out/user_input.txt");
        if (!fin.is_open()) {
            throw runtime_error("Cannot open file user_input.txt");
        }

        map<string, vector<string> > students;
        string name, subj, line;

        // файл читається по рядках (getline), а не по словах (>>)
        while (getline(fin, line)) {
            // власний try/catch на кожен рядок, помилка не зупиняє програму
            try {
                if (line.empty()) continue;

                // шукаємо перший пропуск (після імені)
                size_t p1 = line.find(' ');
                if (p1 == string::npos) {
                    throw invalid_argument("немає пропуску після імені: " + line);
                }
                // шукаємо другий пропуск; якщо є, то в рядку 3-тє слово
                size_t p2 = line.find(' ', p1 + 1);
                if (p2 != string::npos) {
                    throw invalid_argument("другий пропуск (3 слово): " + line);
                }

                name = line.substr(0, p1);
                subj = line.substr(p1 + 1);
                add_unique(students[name], subj);
            }
            catch (const exception& e) {
                cerr << "Error: " << e.what() << endl;  // виводимо помилку і йдемо далі
            }
        }
        fin.close();

        if (students.empty()) {
            throw runtime_error("File is empty");
        }

        cout << "Enter student name and subject (or 0 to skip): ";
        cin >> name;
        if (name != "0") {
            cin >> subj;
            add_unique(students[name], subj);
        }

        cout << "Students and subjects:" << endl;
        for (map<string, vector<string> >::iterator it = students.begin();
             it != students.end(); ++it) {
            cout << it->first << ": ";
            for (vector<string>::iterator vit = it->second.begin();
                 vit != it->second.end(); ++vit) {
                cout << *vit << " ";
            }
            cout << endl;
        }
    }
    catch (const exception& e) {
        cerr << "Error: " << e.what() << endl;
        return 1;
    }

    return 0;
}