#ifndef SORT_H
#define SORT_H

#include <iostream>
#include <random>
#include <chrono>

// --- SORTING ALGORITHMS ---
void BubbleSort(int Arr[], int ArrSize);
void SelectionSort(int Arr[], int ArrSize);
void InsertionSort(int Array[], int ArraySize);
void ShellSort(int Arr[], int ArrSize);
void MergeSort(int arr[], int left, int right);
void QuickSort(int arr[], int low, int high);

#endif
