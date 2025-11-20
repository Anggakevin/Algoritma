#include <iostream>
#include <stack>
using namespace std;

bool pasangan(char buka, char tutup) {
    return (buka == '(' && tutup == ')') ||
           (buka == '{' && tutup == '}') ||
           (buka == '[' && tutup == ']');
}

bool valid(string ekspresi) {
    stack<char> s;

    for (char c : ekspresi) {
        if (c == '(' || c == '{' || c == '[') {
            s.push(c);
        }
        else if (c == ')' || c == '}' || c == ']') {
            if (s.empty()) return false;
            if (!pasangan(s.top(), c)) return false;
            s.pop();
        }
    }

    return s.empty();
}

int main() {
    string ekspresi;

    cout << "Masukkan ekspresi: ";
    getline(cin, ekspresi);

    if (valid(ekspresi))
        cout << "Valid\n";
    else
        cout << "Tidak Valid\n";

    return 0;
}