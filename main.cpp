#include <iostream>
#include <array>
#include <chrono>
#include "Utils/my_lib.h"
#include "Utils/All_the_sort.h"
using namespace std;
using namespace std::chrono;

int main()
{
    int size = 10'000'000;
    int *arr = Rand::GenRandArray(size, 1, size);
    int target = Rand::GenRand(1, size);
    cout << "array size = " << size << endl;

    auto start = steady_clock::now();
    QuickSort(arr, 0, size-1);
    printArraySample(arr, size, 5);
    auto stop = steady_clock::now();
    cout << "sorting time = " << duration_cast<milliseconds>(stop - start).count() << "ms" << endl;
    
    start = steady_clock::now();
    // int searchResult = LinearSearch(arr, size, target);
    int searchResult = binarySearchRecur(arr, 0, size - 1, target);
    stop = steady_clock::now();
    cout << "searching time = " << duration_cast<nanoseconds>(stop - start).count() << "ns" << endl;
    if (searchResult != -1)
    {
        cout << "data target : " << arr[searchResult] << endl;
        cout << "data ditemukan index - " << searchResult << endl;
    }
    else
    {
        cout << "data target : " << target << endl;
        cout << "data tidak ditemukan" << endl;
    }

    delete[] arr;
}