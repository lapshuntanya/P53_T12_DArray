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