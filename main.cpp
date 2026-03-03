#include <iostream>
#include "my_lib.h"
#include "All_the_sort.h"
using namespace std;

int main(){
    int size = 20;
    int* arr = GenRandArray(size, 1, 20);
    int target = 5;

    InsertionSort(arr, size);
    printArray(arr, size);

    int searchResult = binarySearch(arr, 0, size-1, target);
    cout << "data : " << arr[searchResult] << endl;
    if(searchResult != -1){
        cout << "data : " << arr[searchResult] << endl;
    }
    else{
        cout << "data tidak ditemukan" << endl;
    }
}