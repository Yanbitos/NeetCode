//
// Created by Yan on 13/10/2025.
//
#include <vector>

class Solution {
public:
    std::vector<int> productExceptSelf(std::vector<int>& nums) {
        int n = nums.size();
        std::vector<int> res(n,1);
        std::vector<int> prefix(n,1);
        std::vector<int> suffix(n,1);

        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i-1] * nums[i - 1];
        }
        for (int i = n - 2; i > 0; i--) {
            suffix[n] = suffix[n + 1] * nums[n + 1];
        }
        for (int i = 0; i < n; i++) {
            res[i] = prefix[i] * suffix[i];
        }
        return res;
    }
};

int main() {
    Solution sol;
    std::vector<int> a = {1,2,3,4};
    sol.productExceptSelf(a);
    return 0;
}
