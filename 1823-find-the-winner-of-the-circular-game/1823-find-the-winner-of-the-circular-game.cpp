class Solution {
public:
    int findTheWinner(int n, int k) {
      queue<int> q;
      for(int i=1;i<=n;i++){
        q.push(i);
      }
      while(q.size()!=1){
        for(int j=1;j<k;j++){
            q.push(q.front());
            q.pop();
        }
        q.pop();
      }  
      return q.front();
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna