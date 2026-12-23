class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        int n=heights.size();
        vector<int> answer(n,0);
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            int sum=0;
            while(st.size()!=0 and heights[i]>=st.top()){
                st.pop();
                sum++;
            }
            if(st.size()!=0 and st.top()>heights[i]){
                sum++;
            }
            answer[i]=sum;
            st.push(heights[i]);
        }
        return answer;
        
    }
};