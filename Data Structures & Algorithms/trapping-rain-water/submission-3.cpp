class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();

        int ans = 0;

        int max_left = height[0];
        int max_right = height[n-1];

        int l = 0; int r = n-1;
        char to_cal = 'l';
        if(max_left >= max_right){
            r--;
            to_cal = 'r';
        }
        else {
            l++;
            to_cal = 'l';
        }
        while(l < r){
            if(to_cal == 'l'){
                max_left - height[l] > 0 ? ans += max_left - height[l]: ans += 0;
                max_left = max(max_left, height[l]);
            }
            else{
                max_right - height[r] > 0 ? ans += max_right - height[r] : ans+= 0;
                max_right = max(max_right, height[r]);
            }

            if(max_left >= max_right){
                    r--;
                    to_cal = 'r';
                }
            else {
                l++;
                to_cal = 'l';
            }
        }

        return ans;
    }
};
