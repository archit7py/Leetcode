class Solution {
public:
    int findMirrorException(vector<int>& nums) {

        if(nums.empty()) {
            return -1;
        }

        unordered_set<int> s;

        for(int i = 0; i < nums.size(); i++) {
            s.insert(nums[i]);
        }

        for(int i = 0; i < nums.size(); i++) {
            int temp = nums[i];
            int rev = 0;

            while(temp > 0) {
                int last_dig = temp % 10;
                rev = rev * 10 + last_dig;
                temp = temp / 10;
            }

            if(s.find(rev) != s.end()) {
                continue;
            }
            else {
                return nums[i];
            }
        }

        return -1;
    }
};