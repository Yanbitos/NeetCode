//
// Created by Yan on 12/10/2025.
//

#include <algorithm>
#include <unordered_map>
#include <vector>

class Solution {
public:
    static bool cmp(std::pair<int,int>& a, std::pair<int,int>& b) {
        return a.second > b.second;
    }
    static std::vector<int> topKFrequent(const std::vector<int>& nums, const int k) {
        std::unordered_map<int, int> frequency;
        std::vector<std::pair<int,int>> aux;
        std::vector<int> result;
        for (auto num : nums) {
            if (frequency.find(num) == frequency.end()) {
                frequency[num] = 1;
            }
            else
                frequency[num]++;
        }
        aux.reserve(frequency.size());
        for (auto pair: frequency) {
            aux.emplace_back(pair);
        }
        std::sort(aux.begin(),aux.end(),cmp);
        for (int i = 0; i < k && i < frequency.size(); i++) {
            result.push_back(aux[i].first);
        }
        return result;
    }
};
