#include <iostream>
#include <vector>

std::vector<int> merge(int n, int m, std::vector<int> arr1, std::vector<int> arr2);
std::vector<int> sorting(int n, std::vector<int> arr);

int main(int argc, char** argv) {
    int n;
    std::cin >> n;
    
    std::vector<int> array;

    // Input
    for (int i = 0; i < n; i++) {
        int elem;
        std::cin >> elem;
        array.push_back(elem);
    }

    // Merge sort
    std::vector<int> answer = sorting(n, array);

    // Print sorted array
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
    std::vector<int> arr1(arr.begin(), arr.begin() + mid);
    std::vector<int> arr2(arr.begin() + mid, arr.end());

    // int i = 0;
    // while (i < mid) {
    //     arr1.push_back(arr[i++]);
    // }

    // while (i < n) {
    //     arr2.push_back(arr[i++]);
    // }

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