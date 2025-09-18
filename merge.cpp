#include <iostream>
#include <vector>

std::vector<int> merge(int n, int m, std::vector<int> arr1, std::vector<int> arr2);
std::vector<int> sorting(int n, std::vector<int> arr);

int main(int argc, char** argv) {
    int n = 7;
    // int m = 3;

    std::vector <int> array = {1, 15, 53, 3, 12, 5, -10};
    // std::vector <int> list = {1, 2, 3};
    
    std::vector<int> answer = sorting(7, array);

    for (int elem : answer) {
        std::cout << elem << ' ';
    }

    std::cout << std::endl;

    return 0;
}

std::vector<int> sorting(int n, std::vector<int> arr) {
    if (n < 2) {
        return arr;
    }

    int mid = n / 2;
    // int arr1[mid + 1];
    // int arr2[mid + 1];

    std::vector<int> arr1;
    std::vector<int> arr2;

    int i = 0;
    // int j = 0;

    while (i < mid) {
        arr1.push_back(arr[i++]);
    }

    while (i < n) {
        arr2.push_back(arr[i++]);
    }

    // for (int elem : arr1) {
    //     std::cout << elem << ' ';
    // }
    // std::cout << std::endl;

    // for (int elem : arr2) {
    //     std::cout << elem << ' ';
    // }

    // std::cout << std::endl;
    // return {1, 0};

    return merge(mid, n-mid, sorting(mid, arr1), sorting(n-mid, arr2));
}

std::vector<int> merge(int n, int m, std::vector<int> arr1, std::vector<int> arr2) {
    std::vector<int> result;
    int i = 0;
    int j = 0;

    while (i < n && j < m) {
        if (arr1[i] < arr2[j]) {
            result.push_back(arr1[i]);
            i++;
        } else {
            result.push_back(arr2[j]);
            j++;
        }
    }
    
    while (i < n) {
        result.push_back(arr1[i]);
        i++;
    }

    while (j < m) {
        result.push_back(arr2[j]);
        j++;
    }
    
    return result;
}