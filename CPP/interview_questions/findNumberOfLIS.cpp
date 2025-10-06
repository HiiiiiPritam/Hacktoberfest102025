class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> lis(n, 1), hash(n,1);
        int maxi =1;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < i; ++j) {
                if (nums[j] < nums[i] && lis[j] + 1 >= lis[i]) {
                    if(lis[j] + 1 == lis[i]){
                        hash[i]+=hash[j];
                    }else hash[i]=hash[j];
                    lis[i] = lis[j] + 1;
                    maxi = max(maxi, lis[i]);
                }
            }
        }

        int ans =0;
        // for(auto &el: )

        for(int i=0; i<n; i++){
            if(lis[i]==maxi)ans+=hash[i];
        }
        return ans;
    }       
};
