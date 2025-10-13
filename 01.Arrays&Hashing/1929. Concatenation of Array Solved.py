class Solution:
    def getConcatenation(self, nums: list[int]) -> list[int]:
        return nums + nums


def main():
    print(Solution().getConcatenation(nums=[1,2,3,4,5]))

if __name__ == '__main__':
    main()