#include <iostream>
#include <string>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    string s;
    cout << "Строка: ";
    getline(cin, s);

    string result = "";
    int depth = 0;
    bool space_added = false;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] == '(') {
            depth++;
            if (depth == 1) {
                if (!space_added) {
                    result += ' ';
                    space_added = true;
                }
            }
        }
        else if (s[i] == ')') {
            if (depth > 0) {
                depth--;
                if (depth == 0) {
                    space_added = false;
                }
            }
        }
        else {
            if (depth == 0) {
                result += s[i];
                space_added = false;
            }
        }
    }

    cout << result << "\n";
    return 0;
}