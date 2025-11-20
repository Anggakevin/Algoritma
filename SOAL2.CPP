#include <iostream>
#include <stack>
using namespace std;

int main() {
    string kalimat;
    stack<char> s;

    cout << "Masukkan kalimat: ";
    getline(cin, kalimat);

    // memasukkan karakter satu per satu
    for (char c : kalimat) {
        s.push(c);
    }

    // mengeluarkan untuk membalik
    cout << "Hasil: ";
    while (!s.empty()) {
        cout << s.top();
        s.pop();
    }

    return 0;
}