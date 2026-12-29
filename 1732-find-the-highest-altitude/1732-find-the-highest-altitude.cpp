class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int n=gain.size();
        int maxi=INT_MIN;
        int total=0;
        maxi=max(maxi,total);
        for(int i=0;i<n;i++){
            total+=gain[i];
            maxi=max(maxi,total);
        }
        return maxi;
    }
};