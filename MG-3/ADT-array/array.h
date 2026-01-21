#ifndef ARRAY_H
#define ARRAY_H

const int brs = 3;
const int klm = 3;

void tampilArray(const int arr[brs][klm]);

void tukarElemenArray(int arr1[brs][klm], int arr2[brs][klm], int i, int j);

void tukarPointer(int* p1, int* p2);

#endif