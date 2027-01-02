class Solution {
public:
    int secondHighest(string s) {
        vector<int> arr;
        for(auto it:s){
            if(isdigit(it)){
                arr.push_back(it-'0');
            }
        }
        sort(arr.begin() , arr.end(),  greater<int>());
        set<int> st;
        int cnt=0;

        for(int it:arr){
            cout<<it<<" ";
        }
        for(auto it:arr){
            if(st.find(it) == st.end()){
                cnt++;
            }
            if(cnt==2){
                return it;
            }
            st.insert(it);
        }
        return -1;
        
    }
};