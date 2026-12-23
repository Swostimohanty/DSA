class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int> q;
        int n=students.size();
        for(int i=0;i<n;i++){
            q.push(students[i]);
        }
        stack<int> st;
        n=sandwiches.size();
        for(int i=n-1;i>=0;i--){
            st.push(sandwiches[i]);
        }
        int count=0;
        while(q.size()!=0 and count<n){
            if(q.front()==st.top()){
                q.pop();
                st.pop();
                count=0;
            }
            else{
                q.push(q.front());
                q.pop();
                count++;
            }
           
           
        }
        return q.size();
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna