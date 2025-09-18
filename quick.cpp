#include <iostream>
#include <vector>
#include <limits>

std::vector<int> sort(std::vector<int> &v);

int main(int argc, char* argv[]) {
    int n;
    std::cin >> n;

    std::vector<int> v(n);
    for (int i = 0; i < n; i++) std::cin >> v[i];

    // swap(v, 0, 3)
    std::vector<int> res = sort(v);

    for (int elem : res) std::cout << elem << ' ';
    std::cout << std::endl;

    return 0;
}

std::vector<int> sort(std::vector<int> &v) {
    int n = v.size();
    if (n < 2) {
        return v;
    }

    int target = v[n-1];
    std::vector<int> left;
    std::vector<int> right;

    for (int i = 0; i < n - 1; i++) {
        if (v[i] < target) {
            left.push_back(v[i]);
        } else {
            right.push_back(v[i]);
        }
    }

    left = sort(left);
    right = sort(right);
    
    left.push_back(target);
    left.insert(left.end(), right.begin(), right.end());
    return left;
}