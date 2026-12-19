class Solution {
public:
    void sortColors(vector<int>& nums) {
        int i=0,j=0,k=0;
        for(int i=0;i<nums.size();i++){
            int j=0 , k=nums.size()-1-i;
            while(j<=k){
                if(nums[j]>nums[k]) {
                    swap(nums[j] , nums[k]);
                    // k--;
                    j++;
                }
                else{
                    j++;
                }
            }
        }
    }
};