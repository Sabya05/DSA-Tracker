
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
    int n=nums.size();
    vector<int>ans;
    for(int i=0;i<n;i++){
       int idx=abs(nums[i])-1;
       if(nums[idx]>0){
        nums[idx]=-nums[idx];
       }
       
    }
    for(int i=0;i<n;i++){
        if(nums[i]>0){
            ans.push_back(i+1);
        }
    }
    return ans;
    
    }
};



















// class Solution {
// public:
//     vector<int> findDisappearedNumbers(vector<int>& nums) {
//         int n=nums.size();
//         unordered_map<int,int>m;
//         vector<int>ans;
//         for(int x:nums){
//           m[x]++;
//         }
//         for(int i=1;i<=n;i++){
//             if(m.find(i)==m.end()){
//                ans.push_back(i);
//             }
//         }
//         return ans;
//     }
// };