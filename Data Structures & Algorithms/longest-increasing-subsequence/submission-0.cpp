class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> sub {};
        sub.push_back(nums[0]);

        for (int i = 1; i < n; ++i) {
            int num = nums[i];
            if (sub[sub.size() - 1] < num) {
                sub.push_back(num);
            } else {
                int idx = binarySearch(sub, num);
                sub[idx] = num;
            }
        }

        return sub.size();
    }

    int binarySearch(vector<int>& sub, int num) {
        int l = 0, r = sub.size() - 1;

        while (l < r) {
            int mid = (l + r) / 2;

            if (sub[mid] < num) {
                l = mid + 1;
            } else {
                r = mid;
            }
        }

        return r;
    }
};
