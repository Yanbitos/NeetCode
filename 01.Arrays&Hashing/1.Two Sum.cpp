#include <vector>
#include <unordered_map>
//
// Created by Yan on 07/10/2025.
//
class Solution {
    public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::unordered_map<int,int> difference;
        for (int i = 0; i < nums.size(); i++) {
            int current_value = nums.at(i);
            if (difference.find(current_value) != difference.end()) {
                return {difference[current_value], i};
            }
            difference.emplace(target - current_value,i);
        }
        return {};
    }
};