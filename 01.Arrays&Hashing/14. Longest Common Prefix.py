def check(char, strs, index):
    for word in strs:
        if index >= len(word) or word[index] != char:
            return False
    return True


class Solution:
    def longestCommonPrefix(self, strs: list[str]) -> str:
        result = ""
        if len(strs) == 0:
            return ""

        for i, char in enumerate(strs[0]):
            if not check(char, strs, i):
                break
            result += char
        return result