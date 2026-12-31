class Solution {
public:
    int countGoodSubstrings(string s) {
        int n=s.size();
        int count=0;
        
        if(n<3) return 0;
        unordered_map<char,int>m;
      for(int i = 0; i < 3; i++) {
            m[s[i]]++;
        }

        if(m.size() == 3) count++;

      for(int i=3; i<n; i++) {
         m[s[i - 3]]--;

            if (m[s[i - 3]] == 0) {
                m.erase(s[i - 3]);
            }
        m[s[i]]++;

    if(m.size()==3) {
        count++;
    }
}
        return count;
    }
};