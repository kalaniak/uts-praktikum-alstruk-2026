#include <iostream>
#include <string>

using namespace std;

// ============================================================================
// PERTANYAAN A: IMPLEMENTASI STACK MANUAL (Tumpukan Buku Kembali) [cite: 30, 31]
// ============================================================================
class StackBuku {
private:
    static const int MAX = 5; // Kapasitas maksimal 5 elemen [cite: 32]
    string arr[MAX];
    int top;

public:
    StackBuku() {
        top = -1; // Kondisi awal stack kosong [cite: 32]
    }

    bool isEmpty() {
        return top == -1;
    }

    bool isFull() {
        return top == MAX - 1;
    }

    void push(string judul) {
        if (isFull()) {
            cout << "[Stack] Gagal Push! Tumpukan sudah penuh.\n";
        } else {
            top++;
            arr[top] = judul;
            cout << "[Stack] Sukses Push buku: \"" << judul << "\"\n";
        }
    }

    void pop() {
        if (isEmpty()) {
            cout << "[Stack] Gagal Pop! Tumpukan kosong.\n";
        } else {
            cout << "[Stack] Sukses Pop buku: \"" << arr[top] << "\"\n";
            top--;
        }
    }

    string peek() {
        if (!isEmpty()) {
            return arr[top];
        }
        return "Stack Kosong";
    }

    void tampilkanStack() {
        cout << "Isi Stack saat ini (dari atas ke bawah):\n";
        if (isEmpty()) {
            cout << "  [Kosong]\n";
            return;
        }
        for (int i = top; i >= 0; i--) {
            cout << "  - " << arr[i] << endl;
        }
    }
};

// ============================================================================
// PERTANYAAN B: IMPLEMENTASI QUEUE MANUAL (Antrian Peminjaman) [cite: 36, 37]
// ============================================================================
class QueueAnggota {
private:
    static const int MAX = 5; // Kapasitas maksimal 5 elemen [cite: 38]
    string arr[MAX];
    int front, rear;

public:
    QueueAnggota() {
        front = -1;
        rear = -1;
    }

    bool isEmpty() {
        return front == -1 && rear == -1;
    }

    bool isFull() {
        return rear == MAX - 1;
    }

    void enqueue(string nama) {
        if (isFull()) {
            cout << "[Queue] Gagal Enqueue! Antrian penuh.\n";
        } else {
            if (isEmpty()) {
                front = 0;
            }
            rear++;
            arr[rear] = nama;
            cout << "[Queue] Sukses Enqueue anggota: " << nama << endl;
        }
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "[Queue] Gagal Dequeue! Antrian kosong.\n";
        } else {
            cout << "[Queue] Sukses Dequeue anggota: " << arr[front] << endl;
            if (front == rear) { // Jika elemen terakhir baru saja dihapus
                front = rear = -1;
            } else {
                front++;
            }
        }
    }

    string peek() {
        if (!isEmpty()) {
            return arr[front];
        }
        return "Queue Kosong";
    }

    void tampilkanQueue() {
        cout << "Isi Queue saat ini (dari depan ke belakang):\n";
        if (isEmpty()) {
            cout << "  [Kosong]\n";
            return;
        }
        for (int i = front; i <= rear; i++) {
            cout << "  - " << arr[i];
            if(i == front) cout << " (Depan/Front)";
            if(i == rear) cout << " (Belakang/Rear)";
            cout << endl;
        }
    }
};

// ============================================================================
// MAIN FUNCTION: Simulasi Skenario Sesuai Soal [cite: 34, 40]
// ============================================================================
int main() {
    // --- SIMULASI STACK (Pertanyaan A) --- [cite: 34]
    cout << "==================================================\n";
    cout << "SIMULASI STACK: TUMPUKAN BUKU KEMBALI\n";
    cout << "==================================================\n";
    StackBuku rakBuku;

    // 1. Push 4 buku [cite: 34]
    rakBuku.push("Fisika Dasar");
    rakBuku.push("Kalkulus");
    rakBuku.push("Algoritma");
    rakBuku.push("Jaringan");
    rakBuku.tampilkanStack();
    cout << "--------------------------------------------------\n";

    // 2. Tampilkan buku paling atas (peek) [cite: 34]
    cout << "[Stack] Buku paling atas (Peek): " << rakBuku.peek() << "\n\n";

    // 3. Pop 2 buku dan tampilkan isi akhirnya [cite: 34]
    rakBuku.pop();
    rakBuku.pop();
    cout << "--------------------------------------------------\n";
    rakBuku.tampilkanStack();
    
    cout << "\n\n";

    // --- SIMULASI QUEUE (Pertanyaan B) --- [cite: 40]
    cout << "==================================================\n";
    cout << "SIMULASI QUEUE: ANTRIAN PEMINJAMAN\n";
    cout << "==================================================\n";
    QueueAnggota antrianPerpus;

    // 1. Enqueue 3 anggota [cite: 40]
    antrianPerpus.enqueue("Reza");
    antrianPerpus.enqueue("Mia");
    antrianPerpus.enqueue("Hendra");
    antrianPerpus.tampilkanQueue();
    cout << "--------------------------------------------------\n";

    // 2. Tampilkan anggota terdepan [cite: 40]
    cout << "[Queue] Anggota terdepan (Peek): " << antrianPerpus.peek() << "\n\n";

    // 3. Dequeue 1 anggota [cite: 40]
    antrianPerpus.dequeue();
    antrianPerpus.tampilkanQueue();
    cout << "--------------------------------------------------\n";

    // 4. Enqueue anggota baru (Putri) [cite: 40]
    antrianPerpus.enqueue("Putri");
    antrianPerpus.tampilkanQueue();
    cout << "==================================================\n";

    return 0;
}
