#include <cstdlib>
#include <utility>
#include <vector>
using namespace std;

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = static_cast<int>(nums.size());
        int target = n - k;
        int low = 0;
        int high = n - 1;

        while (low <= high) {
            // 1. Pick a random pivot to avoid O(n^2) on sorted/adversarial arrays
            int pivotIdx = low + rand() % (high - low + 1);
            int pivot = nums[pivotIdx];

            // 2. Three-way partition: [low..lt-1] < pivot, [lt..gt] == pivot, [gt+1..high] > pivot
            int lt = low;
            int i = low;
            int gt = high;

            while (i <= gt) {
                if (nums[i] < pivot) {
                    swap(nums[lt], nums[i]);
                    lt++;
                    i++;
                } else if (nums[i] > pivot) {
                    swap(nums[i], nums[gt]);
                    gt--;
                } else {
                    i++;
                }
            }

            // 3. Narrow down the range (O(1) iterative space)
            if (target >= lt && target <= gt) {
                return nums[target];
            } else if (target < lt) {
                high = lt - 1;
            } else {
                low = gt + 1;
            }
        }

        return -1;
    }
};