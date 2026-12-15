class Solution {
public:
int m = 1e9 +7;

    int rev(int num){
        int ans = 0;
        while(num>0){
            int reminder = num%10;
            ans = (ans*10)+reminder;
            num = num/10;
        }
        return ans;
    }
    int countNicePairs(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int>mp;

        for(int i = 0; i<n; i++){
            nums[i]= nums[i] - rev(nums[i]);
        }
        int result = 0;
        for(int i = 0; i<n; i++){
            result = ( result + mp[nums[i]] ) % m;
            mp[nums[i]]++;
        }
        return result;

        
    }
};