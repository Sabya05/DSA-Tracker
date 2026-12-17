class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int i=0;
        int j=nums.size()-1;
        while(i<j){
           if(nums[i]%2!=0 && nums[j]%2==0){
            int temp=nums[i];
            nums[i]=nums[j];
            nums[j]=temp;
           }
           else if(nums[i]%2==0){
            i++;
           }else{
            j--;
           }
        }
       return nums;
    }
};



// class Solution {
// public:
//     vector<int> sortArrayByParity(vector<int>& nums) {
//         int n=nums.size();

//         for(int i=0;i<n;i++){
//             if(nums[i]%2!=0){
//                 nums.push_back(nums[i]);
//                 nums[i]=-1;
//             }
//         }
//         nums.erase(remove(nums.begin(), nums.end(),-1), nums.end());
//         return nums;
//     }
// };