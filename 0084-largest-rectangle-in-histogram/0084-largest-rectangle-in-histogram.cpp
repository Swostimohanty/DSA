class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        vector<int> nse(n,n);
        vector<int> pse(n,-1);
        
        // finding next smaller element indices
        stack<int> st; 
        for(int i=n-1;i>=0;i--){
            while(st.size()!=0 and heights[i]<=heights[st.top()]){
                st.pop();
            }
            if(st.size()!=0) nse[i]=st.top();
            st.push(i);
        }
        // finding prev smaller element indices
        while(st.size()!=0) st.pop();
        for(int i=0;i<n;i++){
            while(st.size()!=0 and heights[i]<=heights[st.top()]){
                st.pop();
            }
            if(st.size()!=0) pse[i]=st.top();
            st.push(i);
        }
        int maxarea=0;
        for(int i=0;i<n;i++){
            int area=heights[i]*(nse[i]-pse[i]-1);
            maxarea=max(area,maxarea);
           
        }
        return maxarea;
        
    }
};