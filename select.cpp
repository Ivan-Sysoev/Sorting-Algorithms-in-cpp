#include <iostream>
#include <vector>
#include <limits>

std::vector<int> sort(std::vector<int> &v);
void swap(std::vector<int> &v, int a, int b);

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
    int min;
    int k = 0;

    while (k < v.size()) {
        min = k;
        for (int i = k; i < v.size(); i++) {
            if (v[i] < v[min]) {
                min = i;
            }
        }

        swap(v, k, min);
        k++;
    }
    
    return v;
}

void swap(std::vector<int> &v, int a, int b) {
    int temp;
    temp = v[a];
    v[a] = v[b];
    v[b] = temp;
}