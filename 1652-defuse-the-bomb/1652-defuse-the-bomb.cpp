class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        int n=code.size();
        vector<int>ans(n,0);

        if (k==0) return ans;

        if(k>0){
            int sum=0;
            for(int j=1;j<=k;j++){
                sum+=code[j%n];
            }
           
           for(int i=0;i<n;i++){
            ans[i]=sum;
            sum=sum-code[(i+1)%n]+code[(i+k+1)%n];
           }
        }
        else{
            int sum=0;
            for(int j=n+k;j<n;j++){
             sum+=code[j];
            }
           for(int i=0;i<n;i++){
           ans[i]=sum;
           sum=sum-code[(n+k+i)%n]+code[i];
           }
        }


        return ans;
    }
};