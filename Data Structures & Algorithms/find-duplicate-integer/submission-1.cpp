class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int fast = 0, slow = 0;

        // Phase 1: Find the intersection
        do {
            fast = nums[nums[fast]];
            slow = nums[slow];
        } while (fast != slow);

        // Phase 2: Find the cycle entry
        slow = 0;

        while (fast != slow) {
            fast = nums[fast];
            slow = nums[slow];
        }

        return slow;
    }
};
