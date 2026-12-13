#include <utility>
#include <vector>
using namespace std;

class Solution {
public:
    int findPartition(vector<int>& nums, int low, int high) {
        int pivot = nums[low];
        int i = low;
        int j = high;

        while (i < j) {
            while (i <= high && nums[i] <= pivot) {
                i++;
            }
            while (j >= low && nums[j] > pivot) {
                j--;
            }
            if (i < j) {
                swap(nums[i], nums[j]);
            }
        }

        swap(nums[low], nums[j]);
        return j;
    }

    void quick_sort(vector<int>& nums, int low, int high, int target) {
        if (low < high) {
            int p = findPartition(nums, low, high);
            
            if(p==target)
            {
                return;
            }
            else if(target>p)
            {
                quick_sort(nums,p+1,high,target);
            }
            else
            {
                quick_sort(nums,low,p-1,target);
            }
        }
    }

    int findKthLargest(vector<int>& nums, int k) {
        int n = static_cast<int>(nums.size());
        int target = static_cast<int>(nums.size()) - k;
        quick_sort(nums, 0, n - 1,target);
        return nums[n - k];
    }
};