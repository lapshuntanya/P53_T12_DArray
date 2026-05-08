#include "DArrayTempalte.h"

int main() {

    int row = 0, col = 0;
    int** a = nullptr;

    cout << "Row: "; cin >> row; // 3
    cout << "Col: "; cin >> col; // 4

    cout << "Address: " << a << endl;
    createMemory(a, row, col);
    cout << "Address: " << a << endl;

    srand(time(0));
    randArray(a, row, col, -50, 50);
    printArray(a, row, col);

    destroyArray(a, row, col);
    cout << "Address: " << a << endl;

    return 0;
}