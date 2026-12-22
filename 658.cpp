#include <vector>
#include <algorithm> // find, sort

class Solution {
public:
    std::vector<int> findClosestElements(std::vector<int>& arr, int k, int x) {
        std::vector<int> s;

        std::vector<int>::iterator it1;
        std::vector<int>::iterator it2;

        auto it = std::find(arr.begin(), arr.end(), x);

        if (it != arr.end()) {
            s.push_back(*it);

            it1 = it;
            it2 = it;

            while (k != 0) {

            }

            return s;
        }

        return s;
    }
};

int main() {
    Solution s;

    std::vector<int> arr = { 1, 2, 3, 4, 5 };
    int k = 4;
    int x = 3;
    // Output: [1, 2, 3, 4]

    std::vector<int> results = s.findClosestElements(arr, k, x);
}