#include <algorithm>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>
//
// Created by Yan on 09/10/2025.
//
// Note to Self -> Hashmaps can take any kind of key that is hashable
class Solution {
public:
    std::vector<std::vector<std::string>> groupAnagrams(std::vector<std::string>& strs) {
        std::unordered_map<std::string,std::vector<std::string>> aux;
        std::vector<std::vector<std::string>> result;
        for (const std::string &string:strs) {
            std::vector<int> alpha(26,0);
            for (const char c: string) {
                alpha[c - 'a']++;
            }
            std::string key = std::to_string(alpha[0]);
            for (int i = 1; i < 26; i++) {
                key += ',' + std::to_string(alpha[i]);
            }
            std::cout << key << "\n";
            aux[key].push_back(string);
        }
        result.reserve(aux.size());
        for (const auto& [key, wordList] : aux) {
            result.push_back(wordList);
        }
        return result;
    }
};

int main() {
    std::vector<std::string> input = {"bdddddddddd","bbbbbbbbbbc"};
    Solution a;
    a.groupAnagrams(input);
    return 0;
}