#include <stdio.h>

int index_half(int* arr, int size) {
    int sum = 0, curSum = 0;
    int i;
    for ( i = 0; i < size; i++)
    {
        sum += arr[i];
    }

    if (sum % 2 != 0) return -1;

    for ( i = 0; i < size; i++)
    {
        curSum += arr[i];
        if (sum - curSum == curSum) return i;
    }
    return -1;
}

int search_in_array(int* arr, int size, int key) {
    int low = 0, high = size - 1, mid;
    while (low <= high) {
        mid = (low + high) / 2;

        if (arr[mid] == key) return mid;

        if (arr[mid] < 0 && arr[mid] > key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    return -1;
}

int main()
{
    // 1
    int a1[] = {5, -4, -2, 8, 10 , -3};
    printf("%d\n", index_half(a1, 6)); // 3

    // 2
    int a[] = {-1,-5,-13,-15,-21,2,5,12,23};
    printf("%d\n",search_in_array(a,9,-21)); // 4
    printf("%d\n",search_in_array(a,9,-13)); // 2
    return 0;
}
