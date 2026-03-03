#ifndef MY_LIB_H
#define MY_LIB_H

#include <iostream>
#include <random>

// --- UTILITIES ---
namespace Rand{
    int* GenRandArray(int size, int start = 1, int end = 100);
    int GenRand(int start, int end);
}
void printArraySample(int data[], int size, int sampleSize);
void printArray(int data[], int size);
int binarySearch(int arr[], int size, int target);
int binarySearchRecur(int data[], int leftI, int rightI, int target);
int LinearSearch(int data[], int size, int target);

#endif