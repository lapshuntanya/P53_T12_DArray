#include <iostream>
using namespace  std;

int main() {

    int row = 0, col = 0;
    int** a = nullptr;

    cout << "Row: "; cin >> row; // 3
    cout << "Col: "; cin >> col; // 4

    createMemory(a, row, col);


    //2 - робота з масивом
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            a[i][j] = rand()%10;
            cout.width(5);
            cout << a[i][j];
        }
        cout << endl;
    }




    return 0;
}