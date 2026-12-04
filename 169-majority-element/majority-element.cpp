class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // int n = nums.size();
        // int thresold = n/2;

        // for(int candidate : nums){
        //     int frequency = 0;

        //     for(int value : nums){
        //         if(value == candidate){
        //             frequency++;
        //         }
        //     }
        //     if(frequency > thresold){
        //         return candidate;
        //     }
            
        // }

        // return -1;

        //~~~~~~~~~~~~~~~~~using hasmap~~~~~~~~~~~~~~~~~~~~~~~~~

        int thresold = nums.size()/2;
        unordered_map<int, int> frequency;

        for(int candidate : nums){
            frequency[candidate]++;

            if(frequency[candidate]>thresold){
                return candidate;
            }
        }
        return -1;
    }
};