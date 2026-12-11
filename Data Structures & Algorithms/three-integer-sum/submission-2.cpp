class Solution {
private:
    
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();

        sort(nums.begin(), nums.end());
        set<vector<int>> s;

        for(int i = 0; i < n; i++){
            int l = i+1; int r = n-1;
            while(l < r){
                int x = nums[i] + nums[l] + nums[r];
                if(x < 0)l++;
                else if(x > 0)r--;
                else{
                    s.insert({nums[i], nums[l], nums[r]});
                    l++; r--;
                }
            }
        }

        vector<vector<int>> ans;
        for(auto it : s){
            ans.push_back(it);
        }

        return ans;
    }
};
