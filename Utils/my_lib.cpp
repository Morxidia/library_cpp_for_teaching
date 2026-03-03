#include <iostream>
#include <random>
#include <cmath>

int binarySearch(int arr[], int size, int target)
{
    int left = 0;
    int right = size - 1;

    while (left <= right)
    {
        int mid = left + (right - left) / 2; // Prevents overflow

        if (arr[mid] == target)
        {
            return mid; // Found
        }
        else if (arr[mid] < target)
        {
            left = mid + 1; // Search right half
        }
        else
        {
            right = mid - 1; // Search left half
        }
    }

    return -1; // Not found
}

int binarySearchRecur(int data[], int leftI, int rightI, int target)
{
    if (rightI < leftI)
    {
        return -1;
    }
    else
    {
        int mid = leftI + (rightI - leftI) / 2;
        if (data[mid] == target)
        {
            return mid;
        }
        else if (target < data[mid])
        {
            return binarySearchRecur(data, leftI, mid - 1, target);
        }
        else
        {
            return binarySearchRecur(data, mid + 1, rightI, target);
        }
    }
}

int LinearSearch(int data[], int size, int target)
{
    for (int i = 0; i < size - 1; i++)
    {
        if (data[i] == target)
        {
            return i;
        }
    }
    return -1;
}

namespace Rand{
    int *GenRandArray(int size, int start = 1, int end = 100)
    {
        std::random_device rd;
        std::mt19937 mt(rd());
        std::uniform_int_distribution<> dist(start, end);
    
        int *Array = new int[size];
    
        for (size_t i = 0; i < size; i++)
        {
            Array[i] = dist(mt);
        }
        return Array;
    }
    
    int GenRand(int start, int end)
    {
        std::random_device rd;
        std::mt19937 mt(rd());
        std::uniform_int_distribution<> dist(start, end);
        return dist(mt);
    }
}

void printArray(int data[], int size)
{
    if (size == 0)
    {
        std::cerr << "size 0, no value inside array" << std::endl;
        return;
    }

    std::cout << '[';
    for (size_t i = 0; i < size; i++)
    {
        std::cout << data[i] << ", ";
    }
    std::cout << "\b\b]" << std::endl;
}

void printArraySample(int data[], int size, int sampleSize)
{
    if (size == 0)
    {
        std::cerr << "size 0, no value inside array" << std::endl;
        return;
    }
    else if (size == 1)
    {
        std::cout << "" << data[0] << "" << std::endl;
    }
    else if (size == 1)
    {
        std::cout << "" << data[0] << "" << std::endl;
    }

    int actualSampleSize = sampleSize < 2 ? 2 : sampleSize;

    double step = (size - 1) / (actualSampleSize - 1.0);
    std::cout << '[';
    for (size_t i = 0; i < sampleSize; i++)
    {
        int index = floor(i * step);
        std::cout << data[index];
        if (i != sampleSize - 1)
        {
            std::cout << ", ..., ";
        }
    }
    std::cout << "]" << std::endl;
}