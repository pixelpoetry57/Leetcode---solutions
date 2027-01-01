class Solution {
public:
    int maxProduct(vector<int>& nums) {
     int n = nums.size();
     long long prefix= 1;
     long long suffix =1;
     long long maxi = LLONG_MIN ;

        for (int i = 0; i < n; i++) {

            if (prefix == 0)
                prefix = 1;

            if (suffix == 0)
                suffix = 1;

            prefix *= nums[i];
            suffix *= nums[n - i - 1];

            maxi = max(maxi, max(prefix, suffix));
        }

        return (int)maxi;
       
    }
};