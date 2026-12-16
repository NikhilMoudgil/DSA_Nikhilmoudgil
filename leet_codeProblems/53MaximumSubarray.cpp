//Brute Force
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxi = INT_MIN;

        for(int i = 0; i < nums.size(); i++) {
            int sum = 0;

            for(int j = i; j < nums.size(); j++) {
                sum += nums[j];
                maxi = max(sum, maxi);
            }
        }

        return maxi;
    }
};
//Optimal (Kadane's algo)
class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        int maxi = INT_MIN;
        int sum = 0;

        int anssrt = -1;
        int ansend = -1;
        int start = 0;

        for(int i = 0; i < nums.size(); i++) {

            if(sum == 0) {
                start = i;
            }

            sum += nums[i];

            if(sum > maxi) {
                maxi = sum;
                anssrt = start;
                ansend = i;
            }

            if(sum < 0) {
                sum = 0;
            }
        }

        return maxi;
    }
};