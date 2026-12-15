class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
      int n=arr.size();
     int i=0;
     int j=arr.size()-1;
     while(i<=j){
        int mid=i+(j-i)/2;
        int missing=arr[mid]-(mid+1);
        if(missing<k){
                i=mid+1;
        }
        else{
               j=mid-1;
        }
     }
     return i+k;
      
    }
};






// class Solution {
// public:
//     int findKthPositive(vector<int>& arr, int k) {
//         int n=arr.size();
//         int num=1;
//         int count=0;
//        for(int i=0;i<n;i++){

//            while(arr[i]>num){
           
//             count++;
//             if(count==k){
//                  return num;
//             }
//             num++;
//            }
//           num=arr[i]+1;
//        }
//        while(count<k){
//         count++;
//         if(count==k){
//             return num;
//         }
//         num++;
        
//        }
//        return -1;
//     }
// };