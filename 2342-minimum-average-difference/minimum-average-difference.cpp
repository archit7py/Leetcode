class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>store;
        long long totalsum = 0;
        long long prefixsum = 0;
        for(int i = 0; i<n; i++){
            totalsum += nums[i];
        }
        for(int i = 0; i<n; i++){
            prefixsum += nums[i];
            long long avg1;
            long long avg2;
            avg1 = prefixsum/(i+1);
            if(i == n - 1){
                avg2 = 0;
                
                
            }
            else{
                avg2 = (totalsum-prefixsum)/(n-i-1);
                
            }
            long long a = abs(avg1-avg2);
            store.push_back(a);
            
            

        }
        int idx = min_element(store.begin(), store.end()) - store.begin();
        return idx;
        
        
        


    }
};