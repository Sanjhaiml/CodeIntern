#include <iostream>
#include <map>
#include <set>
#include <vector>
#include <sstream>
#include <algorithm>
using namespace std;

// Convert word to lowercase
string toLower(string word) {
    transform(word.begin(), word.end(), word.begin(), ::tolower);
    return word;
}

int main() {
    map<string, int> wordCount;
    set<string> uniqueWords;
    vector<string> words;

    int choice;
    string text;

    do {
        cout << "\n===== WORD FREQUENCY COUNTER =====\n";
        cout << "1. Enter Text\n";
        cout << "2. Display Word Frequency\n";
        cout << "3. Display Unique Words\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1:
            cout << "\nEnter text: ";
            getline(cin, text);

            wordCount.clear();
            uniqueWords.clear();
            words.clear();

            stringstream ss(text);
            string word;

            while (ss >> word) {
                word = toLower(word);
                words.push_back(word);
                uniqueWords.insert(word);
                wordCount[word]++;
            }

            cout << "✔ Text processed successfully.\n";
            break;

        case 2:
            if (wordCount.empty()) {
                cout << "No data available.\n";
                break;
            }

            cout << "\nWord Frequency:\n";
            for (auto &p : wordCount) {
                cout << p.first << " : " << p.second << endl;
            }
            break;

        case 3:
            if (uniqueWords.empty()) {
                cout << "No data available.\n";
                break;
            }

            cout << "\nUnique Words:\n";
            for (auto &w : uniqueWords) {
                cout << w << endl;
            }
            break;

        case 0:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}
