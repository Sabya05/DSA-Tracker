class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        for(int i=0;i<n;i++){
           sum+=nums[i];
           nums[i]=sum;
        }

        for(int i=0;i<n;i++){
            int leftsum=0;
            if(i!=0){
              leftsum=nums[i-1];
            }
            
            int rightsum=nums[n-1]-nums[i];
            if(leftsum==rightsum){
                return i;
            }
        }
        return -1;
    }
};