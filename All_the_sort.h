#ifndef SORT_H
#define SORT_H

#include <iostream>
#include <random>

// --- SORTING ALGORITHMS ---
void BubbleSort(int Arr[], int ArrSize);
void SelectionSort(int Arr[], int ArrSize);
void InsertionSort(int Array[], int ArraySize);
void ShellSort(int Arr[], int ArrSize);
void mergeSort(int arr[], int left, int right);
void quickSort(int arr[], int low, int high);

#endif
