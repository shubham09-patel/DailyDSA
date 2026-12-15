class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        // int n = nums.size();
        // long long result = 0;

        // for(int i = 0; i<n; i++){
        //     nums[i] = nums[i] - i;
        // }
        unordered_map<int, int> mp;
        // mp[nums[0]] = 1;

        // for(int i = 1; i<n; i++){
        //     int totalNumberBefor_i = i;
        //     int countofNumsi = mp[nums[i]];
        //     int badPairs = totalNumberBefor_i - countofNumsi ;

        //     result+= badPairs;
        //     mp[nums[i]]++;
        // }
        // return result;

          long long good=0; //assign for goodPairs
        long long n=nums.size(); // size of nums;

        for(int i=0;i<n;i++)
        {
            nums[i] =nums[i]-i;
            // good=good+mp[x]; // kitne same number of good pair bana skte hai 
            // mp[x]++;
        }
        for(int i = 0; i<n; i++){
            good = good + mp[nums[i]];
            mp[nums[i]]++;
        }

        long long total=n*(n-1)/2; // totel number of good pair ;
        return total-good;
    }
        
    
};