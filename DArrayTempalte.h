#pragma once
#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;


template <typename Type>
void createMemory(Type** &a, int row, int col) {
    //1 - Вмділення памʼяті
    //Під кожен рядок формуємо масив покажчиків
    a = new Type*[row]; //  final_addr  => [addr, addr, addr]
    //В кожну адресу чтворюємо масив значень
    for (int i = 0; i < row; i++) {
        a[i] = new Type[col];    //a[0] = [0, 0, 0, 0], a[1] = [0, 0, 0, 0], a[2] = [0, 0, 0, 0]
    }
}

template <typename Type>
void randArray(Type** a, int row, int col, int A = 0, int B = 10) {
    for (int i =0 ;i < row; i++) {
        for (int j =0; j < col; j++) {
            a[i][j] = rand()%(B - A+1) + A;
        }
    }
}


template <typename Type>
void printArray(Type** a, int row, int col, int w = 5) {
    for (int i =0 ;i < row; i++) {
        for (int j =0; j < col; j++) {
            cout.width(w);
            cout << a[i][j];
        }
        cout << endl;
    }
}


template <typename Type>
void destroyArray(Type** &a, int& row, int& col) {
    //3 - Очищення памʼяті
    for (int i = 0; i < row; i++)
        delete[] a[i]; //видаляємо масиви значень
    delete[] a; // видаляємо масив покажчиків

    a = nullptr;
    row = col = 0;
}


template <typename Type>
void addrow(Type** &a, int &row, int col, int k) {
    if (k < 0 || k > row) return;
    Type**temp = new Type*[row + 1];
    for (int i = 0; i < row + 1; i++) {
        if (i < k)
            temp [i] = a[i];
        else if (i == k)
            temp[i] = new Type[col] {0};
        else {
            temp[i] = a[i-1];
        }
    }
    delete[]a;
    a = temp;
    row++;
}

template <typename Type>
void addCol(Type**& a, int row, int& col, int k) {

    if (k < 0 || k > col)return;
    col++;

    for (int i = 0; i < row; i++) {
        Type* temp = new Type[col];
        for (int j = 0; j < col; j++) {
            if (j < k)
                temp[j] = a[i][j];
            else if (j == k)
                temp[j] = 0;
            else                temp[j] = a[i][j - 1];
        }
        delete[] a[i];
        a[i] = temp;
    }

}
