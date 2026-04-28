#include <iostream>
#include <string>
using namespace std;

#define MAX 1001

class Queue {
private:
    string arr[MAX];
    int front, rear;

public:
    Queue() {
        front = -1;
        rear = -1;
    }

    bool isEmpty() {
        return front == -1;
    }

    bool isFull() {
        return rear == MAX - 1;
    }

    void enqueue(string nama) {
        if (isFull()) {
            cout << "Antrian penuh!\n";
            return;
        }

        if (isEmpty()) {
            front = 0;
        }

        arr[++rear] = nama;
        cout << nama << " masuk antrian\n";
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Antrian kosong!\n";
            return;
        }

        cout << "Melayani: " << arr[front] << endl;

        if (front == rear) {
            front = rear = -1;
        } else {
            front++;
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Antrian kosong!\n";
            return;
        }

        cout << "Isi antrian: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;

        cout << "Front: " << arr[front] << endl;
        cout << "Rear: " << arr[rear] << endl;
    }
};

int main() {
    Queue q;
    string command, nama;

    while (true) {
        cout << "\nCommand (tambah / layani / tampilkan / keluar): ";
        cin >> command;

        if (command == "tambah") {
            cin.ignore();
            cout << "Masukkan nama: ";
            getline(cin, nama);
            q.enqueue(nama);
        }
        else if (command == "layani") {
            q.dequeue();
        }
        else if (command == "tampilkan") {
            q.display();
        }
        else if (command == "keluar") {
            cout << "Program selesai.\n";
            break;
        }
        else {
            cout << "Command tidak dikenal!\n";
        }
    }

    return 0;
}