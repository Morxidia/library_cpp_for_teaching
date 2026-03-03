#ifndef MY_LIB_H
#define MY_LIB_H

#include <iostream>
#include <random>

// --- UTILITIES ---
int* GenRandArray(int size, int start = 1, int end = 100);
void printArray(int data[], int size);
int binarySearch(int data[], int left, int right, int target);

#endif