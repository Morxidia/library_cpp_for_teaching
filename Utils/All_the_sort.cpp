// #include <bits/stdc++.h>
#include <iostream>
#include <cstdlib>
using namespace std;

void BubbleSort(int Arr[], int ArrSize)
{
    int Temp;
    for (int i = 0; i < ArrSize - 1; i++)
    {
        for (int j = 0; j < ArrSize - i - 1; j++)
        {
            // swap Arr if the next value is greater
            if (Arr[j] > Arr[j + 1])
            {
                Temp = Arr[j];
                Arr[j] = Arr[j + 1];
                Arr[j + 1] = Temp;
            }
        }
    }
}

void SelectionSort(int Arr[], int ArrSize)
{
    int Temp, MinIndex;
    for (int i = 0; i < ArrSize - 1; i++)
    {
        MinIndex = i;
        for (int j = i + 1; j < ArrSize; j++)
        {
            if (Arr[MinIndex] > Arr[j])
            {
                MinIndex = j;
            }
        }
        Temp = Arr[i];
        Arr[i] = Arr[MinIndex];
        Arr[MinIndex] = Temp;
    }
}

void InsertionSort(int Array[], int ArraySize)
{
    int Temp, j;
    for (int i = 1; i < ArraySize; i++)
    {
        Temp = Array[i];
        j = i - 1;
        while (j >= 0 && Array[j] > Temp)
        {
            Array[j + 1] = Array[j];
            j--;
        }
        Array[j + 1] = Temp;
    }
}

void merge(int arr[], int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int *L = new int[n1],
        *R = new int[n2];

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0;
    int k = left;

    while (i < n1 && j < n2)
    {
        if (L[i] <= R[j])
        {
            arr[k] = L[i];
            i++;
        }
        else
        {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1)
    {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2)
    {
        arr[k] = R[j];
        j++;
        k++;
    }
}

void MergeSort(int arr[], int left, int right)
{
    if (left >= right)
        return;
    int mid = left + (right - left) / 2;
    MergeSort(arr, left, mid);
    MergeSort(arr, mid + 1, right);
    merge(arr, left, mid, right);
}

void ShellSort(int Arr[], int ArrSize)
{
    int Temp;
    for (int i = ArrSize / 2; i > 0; i /= 2)
    {
        for (int j = i; j < ArrSize; j += 1)
        {
            Temp = Arr[j];
            int k;
            for (k = j; k >= i && Arr[k - i] > Temp; k -= i)
            {
                Arr[k] = Arr[k - i];
            }
            Arr[k] = Temp;
        }
    }
}

int partition(int Arr[], int low, int high)
{
    int temp;
    int pivot = Arr[high];
    int i = low - 1;
    for (int j = low; j <= high - 1; j++)
    {
        if (Arr[j] < pivot)
        {
            i++;
            temp = Arr[i];
            Arr[i] = Arr[j];
            Arr[j] = temp;
        }
    }
    temp = Arr[i + 1];
    Arr[i + 1] = Arr[high];
    Arr[high] = temp;
    return i + 1;
}

void QuickSort(int Arr[], int low, int high)
{
    if (low < high)
    {
        int pi = partition(Arr, low, high);
        QuickSort(Arr, low, pi - 1);
        QuickSort(Arr, pi + 1, high);
    }
}