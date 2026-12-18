class Solution {
public:
    bool isLongPressedName(string name, string typed) {
        int n=name.size();
        int m = typed.size();
        int i=0;
        int j=0;
        while(i<n && j<m ){
            if(name[i]!=typed[j]){
                return false;
            }
            char ch=name[i];
            int count1=0;
            while(i<n && name[i]==ch){
                count1++;
                i++;
            }
            int count2=0;
            while(j<m && typed[j]==ch){
                count2++;
                j++;
            }
            if(count2<count1){
                return false;
            }
        }
        return i==n && j==m;
    }
};