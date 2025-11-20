#include <iostream>
using namespace std;

const int MAX = 1000;

struct Stack {
    int *data;
    int top;
    int kapasitas;
};

// Inisialisasi
void init(Stack &s, int n) {
    s.data = new int[n];
    s.top = -1;
    s.kapasitas = n;
}

bool isEmpty(Stack &s) {
    return s.top == -1;
}

bool isFull(Stack &s) {
    return s.top == s.kapasitas - 1;
}

void push(Stack &s, int value) {
    if (isFull(s)) {
        cout << "Stack penuh!\n";
        return;
    }
    s.data[++s.top] = value;
    cout << "Data " << value << " berhasil di-push.\n";
}

void pop(Stack &s) {
    if (isEmpty(s)) {
        cout << "Stack kosong!\n";
        return;
    }
    cout << "Data " << s.data[s.top--] << " di-pop.\n";
}

void peek(Stack &s) {
    if (isEmpty(s)) {
        cout << "Stack kosong!\n";
        return;
    }
    cout << "Elemen teratas: " << s.data[s.top] << endl;
}

void size(Stack &s) {
    cout << "Jumlah elemen: " << s.top + 1 << endl;
}

int main() {
    Stack s;
    int kapasitas;

    cout << "Masukkan kapasitas stack: ";
    cin >> kapasitas;

    init(s, kapasitas);

    int pilih, value;

    do {
        cout << "\n=== MENU STACK ===\n";
        cout << "1. Push\n2. Pop\n3. Peek\n4. IsEmpty\n5. Size\n6. Exit\n";
        cout << "Pilih menu: ";
        cin >> pilih;

        switch (pilih) {
            case 1:
                cout << "Masukkan data: ";
                cin >> value;
                push(s, value);
                break;
            case 2:
                pop(s);
                break;
            case 3:
                peek(s);
                break;
            case 4:
                cout << (isEmpty(s) ? "Stack kosong\n" : "Stack tidak kosong\n");
                break;
            case 5:
                size(s);
                break;
        }

    } while (pilih != 6);

    return 0;
}