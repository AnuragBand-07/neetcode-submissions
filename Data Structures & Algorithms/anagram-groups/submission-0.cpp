class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        vector<vector<string>> v;
        for(int i = 0; i < n; i++){
            string s = strs[i];
            sort(s.begin(), s.end());
            v.push_back({s,strs[i]});
        }

        sort(v.begin(), v.end());

        vector<vector<string>> ans;

        int tag = 0;
        for(int i = 0; i < n-1; i++){
            if(v[i][0] != v[i+1][0]){
                vector<string> temp;
                for(int j = tag; j <= i; j++){
                    temp.push_back(v[j][1]);
                }
                ans.push_back(temp);

                tag = i+1;
            }
        }
        vector<string> temp;
        for(int j = tag; j <= n-1; j++){
            temp.push_back(v[j][1]);
        }
        ans.push_back(temp);

        return ans;
    }
};
