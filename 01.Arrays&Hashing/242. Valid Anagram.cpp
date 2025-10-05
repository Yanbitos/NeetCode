#include <algorithm>
#include <string>
//
// Created by Yan on 05/10/2025.
//
class Solution {
public:
    bool isAnagram(std::string s, std::string t) {
        if (s.size() != t.size()) return false;
        std::sort(s.begin(),s.end());
        std::sort(t.begin(),t.end());
        return !static_cast<bool>(s.compare(t));
    }
};