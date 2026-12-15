class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        int n = nums.size();
        long long result = 0;

        for(int i = 0; i<n; i++){
            nums[i] = nums[i] - i;
        }
        unordered_map<int, int> mp;
        mp[nums[0]] = 1;

        for(int i = 1; i<n; i++){
            int totalNumberBefor_i = i;
            int countofNumsi = mp[nums[i]];
            int badPairs = totalNumberBefor_i - countofNumsi ;

            result+= badPairs;
            mp[nums[i]]++;
        }
        return result;
        
    }
};