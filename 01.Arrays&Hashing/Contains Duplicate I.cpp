//
// Created by Yan on 05/10/2025.
//
#include <unordered_set>
#include <vector>

class Solution {
public:
    bool containsDuplicate(std::vector<int>& nums) {
        std::unordered_set<int> set;
        for (auto num : nums) {
            if (set.find(num) == set.end()) {
                set.insert(num);
                continue;
            }
            return true;
        }
        return false;
    }
};
