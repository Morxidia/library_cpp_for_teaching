#include <iostream>
#include <random>

int binarySearch(int data[], int left, int right, int target){
    if(right < left){
        return -1;
    }
    else{
        int mid = left + (right - left) / 2;
        if(data[mid] == target){
            return mid;
        }
        else if(target < data[mid]){
            return binarySearch(data, left, mid-1, target);
        }
        else{
            return binarySearch(data, mid+1, right, target);
        }
    }
}

int *GenRandArray(int size,int start=1, int end=100)
{
    std::random_device rd;
    std::mt19937 mt(rd());
    std::uniform_int_distribution<> dist(start, end);

    int* Array = new int[size];

    for(size_t i = 0; i < size; i++){
        Array[i] = dist(mt);
    }
    return Array;
}

void printArray(int data[], int size){
    std::cout << '[';
    for(size_t i=0; i<size; i++){
        std::cout << data[i] << ',';
    }
    std::cout << ']' << std::endl;
}