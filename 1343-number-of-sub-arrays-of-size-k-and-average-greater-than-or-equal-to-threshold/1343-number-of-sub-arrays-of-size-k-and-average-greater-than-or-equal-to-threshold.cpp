class Solution {
public:
    int numOfSubarrays(vector<int>& nums, int k, int threshold) {

        int n=nums.size ();
        int left =0;
        int sum =0;
        int count =0;


        for (int i =0;i<n;i++){
            sum+=nums[i];

            if (i-left+1==k){
                if (sum/k>=threshold ){
                    count ++;

                }

                sum-=nums[left];

                left ++;

            }
        }return count ;   
        
    }
};