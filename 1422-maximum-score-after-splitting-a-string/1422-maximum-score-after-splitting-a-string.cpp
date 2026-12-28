class Solution {
public:
    int maxScore(string s) {
        int n=s.size();
        vector<int> prefixsum(n);
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=(s[i]-'0');
            prefixsum[i]=sum;
        }
        int maxi=INT_MIN;
        for(int i=1;i<n;i++){
            int rightsum=(prefixsum[n-1]-prefixsum[i-1]);
            int leftsum=(i-prefixsum[i-1]);
            maxi=max(maxi,leftsum+rightsum);

        }
        return maxi;
    }
};


//most optimal approach

// class Solution {
// public:
//     int maxScore(string s) {
//         int n = s.size();

//         int rightOne = 0;
//         for(char c : s) {
//             if(c == '1') rightOne++;
//         }

//         int leftZero = 0;
//         int maxi = 0;

//         for(int i = 0; i < n-1; i++) {

//             if(s[i] == '0') {
//                 leftZero++;
//             }
//             else {
//                 rightOne--;
//             }

//             maxi = max(maxi, leftZero + rightOne);
//         }

//         return maxi;
//     }
// };