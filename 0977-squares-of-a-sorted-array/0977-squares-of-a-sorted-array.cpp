class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int>ans;
        int i=0;
        int j=0;
        int n=nums.size();
        while(i<n && nums[i]<0){
            i++;
            j=i;
        }
       
       
        i=j-1;
       while(i>=0 && j<n){
            if((nums[i]*nums[i])>(nums[j]*nums[j])){
                ans.push_back(nums[j]*nums[j]);
               j++;
            }else{
                ans.push_back(nums[i]*nums[i]);
                i--;
            }
        }
        while(i >= 0){
          ans.push_back(nums[i]*nums[i]);
           i--;
        }

        while(j < n){
           ans.push_back(nums[j]*nums[j]);
            j++;
        }
        return ans;
        
    }
};