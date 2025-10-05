#include <string>
#include <vector>
//
// Created by Yan on 05/10/2025.
//
class Solution {
public:
    bool isAnagram(std::string s, std::string t) {
        if (s.size() != t.size()) return false;
        std::vector<int> alpha(26,0);
        for (int i = 0; i < s.size(); i++) {
            alpha[s[i] - 'a'] += 1;
            alpha[t[i] - 'a'] -= 1;
        }
        for (int i = 0; i < 26; i++) {
            if (alpha[i] != 0) return false;
        }
        return true;
    }
};