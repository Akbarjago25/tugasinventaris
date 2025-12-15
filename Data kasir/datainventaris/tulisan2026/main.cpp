#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    // Animasi Happy New Year
    string text = "Happy New Year";
    for (int i = 0; i < text.length(); i++) {
        cout << text[i];
        Sleep(250);
    }
    cout << "\n\n";

    // ASCII 178
    char blok = 178;

    // Map angka 2026 (0 = spasi, 1 = garis)
    string angka[7][4] = {
        {"11111","00001","11111","11111"},
        {"00001","00001","10000","00001"},
        {"11111","00001","11111","11111"},
        {"10000","00001","00001","00001"},
        {"11111","00001","11111","11111"},
        {"00000","00000","00000","00000"},
        {"11111","00001","11111","11111"}
    };

    // Cetak angka 2026
    for (int i = 0; i < 7; i++) {
        for (int digit = 0; digit < 4; digit++) {
            for (int j = 0; j < angka[i][digit].length(); j++) {
                if (angka[i][digit][j] == '1')
                    cout << blok;
                else
                    cout << " ";
            }
            cout << "   ";
        }
        cout << endl;
    }

    cout << "\nPress any key to continue . . .";
    cin.get();
    cin.get();

    return 0;
}
