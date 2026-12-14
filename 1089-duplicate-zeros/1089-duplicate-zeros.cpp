

class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        vector<int>ans;
        int n=arr.size();
        int j=0;
        for(int i=0;i<n;i++){
           if(j<n){
             ans.push_back(arr[i]);
            j++;
            if(arr[i]==0 && j<n){
                ans.push_back(0);
                j++;
            }
           }
           else{
            break;
           } 
        }
          arr = ans;
    }
};






// optimal approach
// class Solution {
// public:
//     void duplicateZeros(vector<int>& arr) {
//         int n = arr.size();
//         int zeros = 0;

//         for (int x : arr) {
//             if (x == 0) zeros++;
//         }

//         int i = n - 1;
//         int j = n + zeros - 1;

//         while (i < j) {
//             if (j < n) {
//                 arr[j] = arr[i];
//             }

//             if (arr[i] == 0) {
//                 j--;
//                 if (j < n) {
//                     arr[j] = 0;
//                 }
//             }

//             i--;
//             j--;
//         }
//     }
// };