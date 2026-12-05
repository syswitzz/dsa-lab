#include<stdio.h>


int binarySearch(int arr[], int size, int target){
    

    int low = 0;
    int high = size -1;

    while(low<=high){
        int mid = low + (high-low)/2;

        if (target == arr[mid]){
            return mid;
        } else if (target > arr[mid]) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int main () {
    int arr[] = {12, 31, 44, 65, 67, 83, 123};

    int size = sizeof(arr) / sizeof(arr[0]);

    printf("%d", binarySearch(arr, size, 67));
}