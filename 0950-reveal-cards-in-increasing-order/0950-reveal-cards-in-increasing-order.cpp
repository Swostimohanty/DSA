class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        int n=deck.size();
        sort(deck.begin(),deck.end());
        deque<int> dq;
        vector<int> ans(n);
        while(deck.size()!=0){
            if(dq.size()>1){
                dq.push_front(dq.back());
                dq.pop_back();
            }
            dq.push_front(deck.back());
            deck.pop_back();
        }
        for(int i=0;i<n;i++){
            ans[i]=dq.front();
            dq.pop_front();
        }
        return ans;

     
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna