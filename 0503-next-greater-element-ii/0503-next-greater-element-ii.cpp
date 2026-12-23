class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        long long n=nums.size();
        vector<int> ans(n,-1);
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            st.push(nums[i]);
        }
        for(int j=n-1;j>=0;j--){
            while(st.size()!=0 and st.top()<=nums[j]) st.pop();
            if(st.size() != 0) ans[j]=st.top();
            st.push(nums[j]);
        }
        return ans;
        
    }
};