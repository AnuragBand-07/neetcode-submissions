class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();

        unordered_map<int,int> freq;
        for(auto x : nums){
            freq[x]++;
        }

        vector<vector<int>> v(n+1);

        for(auto it : freq){
            v[it.second].push_back(it.first);
        }

        vector<int> ans;
        for(int i = n; i >= 0; i--){
            if(k > 0){
                if(v[i].size() != 0){
                    for(auto x : v[i])ans.push_back(x);
                    k -= v[i].size();
                }
            }
        }
        return ans;
    }
};
