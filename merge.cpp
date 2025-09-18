#include <iostream>
#include <vector>

class Solution {
public:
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

    std::vector<int> sortArray(std::vector<int> arr) {
        int n = arr.size();

        if (n < 2) {
            return arr;
        }

        int mid = n / 2;
        std::vector<int> arr1;
        std::vector<int> arr2;

        int i = 0;
        while (i < mid) {
            arr1.push_back(arr[i++]);
        }

        while (i < n) {
            arr2.push_back(arr[i++]);
        }

        return merge(mid, n-mid, sortArray(arr1), sortArray(arr2));
    }
};