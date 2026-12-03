// 1748. Sum of Unique Elements
// Easy
// Topics
// premium lock icon
// Companies
// Hint
// You are given an integer array nums. The unique elements of an array are the elements that appear exactly once in the array.

// Return the sum of all the unique elements of nums.

#include <iostream>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int sumOfUnique(vector<int>& nums) {

        unordered_map<int, int> freq;

        // Count frequency of each element
        for (int num : nums) {
            freq[num]++;
        }

        int sum = 0;

        // Add elements that appear exactly once
        for (auto it : freq) {
            if (it.second == 1) {
                sum += it.first;
            }
        }

        return sum;
    }
};