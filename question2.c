#include <stdio.h>

int searchBlock(int arr[], int x, int first, int last, int nblocks) {
    if (first > last || x < arr[first] || x > arr[last]) {
        return -1;
    }
    if (first == last) {
        return (arr[first] == x) ? first : -1;
    }
    if (first + 1 == last) {
        if (arr[first] == x) {
            return first;
        }
        if (arr[last] == x) {
            return last;
        }
        return -1;
    }

    int len = (last - first) / nblocks;
    if (len == 0) {
        len = 1;
    }

    for (int i = 0; i < nblocks; i++) {
        int start = first + i * len;
        if (start > last) {
            break;
        }
        int end = (i == nblocks - 1 || first + (i + 1) * len > last) ? last : first + (i + 1) * len;
        if ((arr[start] <= x) && (x <= arr[end])) {
            return searchBlock(arr, x, start, end, nblocks);
        }
    }

    return -1;
}

int main() {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x = 23;
    int nblocks = 3;

    int index = searchBlock(arr, x, 0, n - 1, nblocks);
    if (index != -1) {
        printf("Found %d at index %d\n", x, index);
    } else {
        printf("%d not found\n", x);
    }

    return 0;
}