#include <iostream>
#include <vector>

int* merge(int n, int m, int arr1[], int arr2[]);
int* sorting(int n, int arr[]);

int main(int argc, char** argv) {
    int n = 7;
    int m = 3;

    int array[] = {1, 15, 53, 3, 12, 5, -10};
    int list[] = {1, 2, 3};
    
    int* answer = sorting(n, array);

    for (int i = 0; i < n; i++) {
        std::cout << array[i] << ' ';
    }

    std::cout << std::endl;

    delete[] answer;

    return 0;
}

int* sorting(int n, int arr[]) {
    if (n < 2) {
        return arr;
    }

    int mid = n / 2;
    int arr1[mid + 1];
    int arr2[mid + 1];

    int i = 0;
    int j = 0;

    while (i < mid) {
        arr1[i] = arr[i];
        i++;
    }

    while (i < n) {
        arr2[j++] = arr[i++];
    }

    return merge(mid, j, sorting(mid, arr1), sorting(j, arr2));
}

int* merge(int n, int m, int arr1[], int arr2[]) {
    int result[n+m];
    int i = 0;
    int j = 0;
    int k = 0;

    while (i < n && j < m) {
        if (arr1[i] < arr2[j]) {
            result[k++] = arr1[i];
            i++;
        } else {
            result[k++] = arr2[j];
            j++;
        }
    }
    
    k = 0;
    while (i < n) {
        result[k++] = arr1[i];
        i++;
    }

    while (j < m) {
        result[k++] = arr2[j];
        j++;
    }
    
    return result;
}