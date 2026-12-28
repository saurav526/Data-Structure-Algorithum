#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return nums[0];

        int st = 0, end = n - 1;
        while (st <= end) {
            int mid = st + (end - st) / 2;

            // Boundary checks for the single element
            if (mid == 0 && nums[0] != nums[1]) return nums[mid];
            if (mid == n - 1 && nums[n - 1] != nums[n - 2]) return nums[mid];

            // Found the single element  , checkimg wheater or reault is mid or not 
            if (nums[mid - 1] != nums[mid] && nums[mid] != nums[mid + 1]) {
                return nums[mid];
            }

            if (mid % 2 == 0) { // even index
                if (nums[mid - 1] == nums[mid]) {
                    end = mid - 1; // single element is on the left
                } else {
                    st = mid + 1;  // single element is on the right
                }
            } else { // odd index
                if (nums[mid - 1] == nums[mid]) {
                    st = mid + 1;  // single element is on the right
                } else {
                    end = mid - 1; // single element is on the left
                }
            }
        }
        return -1;
    }
};
