class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int max = *max_element(nums.begin() , nums.end());
        int min = *min_element(nums.begin() , nums.end());
        set<int> st;
        cout<<min<<" "<<max;
        for(int i=min;i<=max;i++){
            st.insert(i);
        }

        for(int i=0;i<nums.size();i++){
            if(st.find(nums[i]) != st.end()){
                st.erase(nums[i]);
            }
        }
        vector<int> v(st.begin() , st.end());
        return v;
    }
};