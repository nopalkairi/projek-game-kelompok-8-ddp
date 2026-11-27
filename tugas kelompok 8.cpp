#include <iostream>
#include <string>

using namespace std;

bool hasKey = false;
bool hasSword = false;

void startGame();
void room1();
void room2();
void room3();
void bossRoom();
void gameOver();

void startGame() {
    cout << "========================================\n";
    cout << "        PETUALANGAN TEKS DUNGEON            \n";
    cout << "========================================\n";
    cout << "Ketik angka pilihan Anda (1/2/3) dan tekan Enter.\n\n";
    
    hasKey = false;
    hasSword = false;
    
    room1();
}

void room1() {
    cout << "\n--- [RUANG UTAMA] ---\n";
    cout << "Anda terbangun di sebuah ruangan gelap. Ada dua pintu di depan Anda.\n";
    cout << "1. Masuk ke pintu kiri.\n";
    cout << "2. Masuk ke pintu kanan.\n";
    cout << "Pilihan: ";
    
    int choice;
    cin >> choice;
    
    if (choice == 1) {
        room2();
    } else if (choice == 2) {
        room3();
    } else {
        cout << "Pilihan tidak valid.\n";
        room1();
    }
}

void room2() {
    cout << "\n--- [RUANGAN KIRI] ---\n";
    cout << "Di ruangan ini terdapat sebuah meja dengan kunci yang bersinar.\n";
    
    if (!hasKey) {
        cout << "1. Ambil kunci dan kembali ke ruang utama.\n";
    } else {
        cout << "Tidak ada lagi barang di sini. (Kunci sudah Anda ambil)\n";
        cout << "1. Kembali ke ruang utama.\n";
    }
    cout << "Pilihan: ";
    
    int choice;
    cin >> choice;
    
    if (choice == 1) {
        if (!hasKey) {
            hasKey = true;
            cout << "\n[!] Anda mendapatkan KUNCI!\n";
        }
        room1();
    } else {
        cout << "Pilihan tidak valid.\n";
        room2();
    }
}

void room3() {
    cout << "\n--- [RUANGAN KANAN] ---\n";
    cout << "Anda melihat sebuah Pintu Besi raksasa yang terkunci dan sebuah pedang tergeletak di lantai.\n";
    cout << "1. Ambil pedang.\n";
    cout << "2. Buka Pintu Besi raksasa.\n";
    cout << "3. Kembali ke ruang utama.\n";
    cout << "Pilihan: ";
    
    int choice;
    cin >> choice;
    
    if (choice == 1) {
        if (!hasSword) {
            hasSword = true;
            cout << "\n[!] Anda mengambil PEDANG!\n";
        } else {
            cout << "\n[!] Anda sudah membawa pedang tersebut.\n";
        }
        room3();
    } else if (choice == 2) {
        if (hasKey) {
            cout << "\nAnda menggunakan kunci untuk membuka pintu besi...\n";
            bossRoom();
        } else {
            cout << "\n[!] Pintu terkunci rapat. Anda membutuhkan KUNCI untuk membukanya!\n";
            room3();
        }
    } else if (choice == 3) {
        room1();
    } else {
        cout << "Pilihan tidak valid.\n";
        room3();
    }
}

void bossRoom() {
    cout << "\n--- [RUANG BOS] ---\n";
    cout << "Seekor monster raksasa menghadang jalan keluar Anda!\n";
    cout << "1. Lawan monster itu!\n";
    cout << "2. Lari ketakutan!\n";
    cout << "Pilihan: ";
    
    int choice;
    cin >> choice;
    
    if (choice == 1) {
        if (hasSword) {
            cout << "\nDengan pedang di tangan, Anda bertarung dan berhasil mengalahkan monster tersebut dan keluar dari dungeon!\n";
            cout << "========================================\n";
            cout << "  SELAMAT! ANDA MEMENANGKAN PERMAINAN!  \n";
            cout << "========================================\n";
            gameOver();
        } else {
            cout << "\nAnda mencoba melawan monster dengan tangan kosong...\n";
            cout << "Monster itu terlalu kuat. Anda terbunuh.\n";
            gameOver();
        }
    } else if (choice == 2) {
        cout << "\nAnda lari kembali ke ruangan sebelumnya.\n";
        room3();
    } else {
        cout << "Pilihan tidak valid.\n";
        bossRoom();
    }
}

void gameOver() {
    cout << "\n[ GAME ENDED ]\n";
    cout << "Ketik 1 untuk main lagi, atau 0 untuk keluar: ";
    int choice;
    cin >> choice;
    
    if (choice == 1) {
        startGame();
    } else {
        cout << "Terima kasih sudah bermain!\n";
    }
}

int main() {
    startGame();
    return 0;
}