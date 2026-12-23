// T.C = O(n*2)
// S.C = O(N)

class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> nge(n, -1);

        // Make a double-sized array to simulate the circular wrap-around
        vector<int> doubled = nums;
        for (int i = 0; i < n; i++) {
            doubled.push_back(nums[i]);
        }

        // Check the next n - 1 elements in the doubled array
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < i + n; j++) {
                if (doubled[j] > nums[i]) {
                    nge[i] = doubled[j];
                    break;
                }
            }
        }

        return nge;
    }
};
