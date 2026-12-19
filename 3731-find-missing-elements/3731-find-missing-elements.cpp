class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int min = *min_element(nums.begin() , nums.end());
        int max = *max_element(nums.begin() , nums.end());
        vector<bool> arr(max - min+1 , false);
        for(auto it:nums){
            arr[it-min] = true;
        }
        vector<int> v;
        for(int i=0;i<max-min+1;i++){
            if(arr[i] == false){
                v.push_back(i+min);
            }
        }
        return v;
    }
};