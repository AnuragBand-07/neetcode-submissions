class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();

        vector<int> max_left(n);

        int mx = height[0];
        max_left[0] = 0;
        for(int i = 1; i < n; i++){
            max_left[i] = mx;
            mx = max(mx, height[i]);
        }

        vector<int> max_right(n);

        mx = height[n-1];
        max_right[n-1] = 0;
        for(int i = n-2; i >= 0; i--){
            max_right[i] = mx;
            mx = max(mx, height[i]);
        }

        int ans = 0; 
        for(int i = 0; i < n; i++){
            int x = min(max_left[i] , max_right[i]) - height[i];

            if(x > 0) ans += x;
        }

        return ans;
    }
};
