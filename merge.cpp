#include <iostream>
#include <vector>

std::vector<int> merge(const std::vector<int> &v1, const std::vector<int> &v2);
std::vector<int> sorted(std::vector<int> &v);

int main(int argc, char* argv[]) {
    int n;
    std::cin >> n;
    
    std::vector<int> array;

    // Input
    for (int i = 0; i < n; i++) std::cin >> array[i];

    // Merge sort
    std::vector<int> answer = sorted(array);

    // Print sorted array
    for (int elem : answer) std::cout << elem << ' ';
    std::cout << std::endl;
    
    return 0;
}

std::vector<int> sorted(std::vector<int> &v) {
    int n = v.size();
    if (n < 2) {
        return v;
    }
    
    int mid = n / 2;
    std::vector<int> v1(v.begin(), v.begin() + mid);
    std::vector<int> v2(v.begin() + mid, v.end());
    
    return merge(sorted(v1), sorted(v2));
}

std::vector<int> merge(const std::vector<int> &v1, const std::vector<int> &v2) {
    int i = 0;
    int j = 0;
    std::vector<int> res;
    
    while (i < v1.size() && j < v2.size()) {
        if (v1[i] < v2[j]) {
            res.push_back(v1[i++]);
        } else {
            res.push_back(v2[j++]);
        }
    }

    while (i < v1.size()) res.push_back(v1[i++]);
    while (j < v2.size()) res.push_back(v2[j++]);

    return res;
}