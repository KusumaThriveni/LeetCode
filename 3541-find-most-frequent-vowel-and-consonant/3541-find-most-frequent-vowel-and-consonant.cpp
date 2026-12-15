class Solution {
public:
    int maxFreqSum(string s) {
        map<char,int>f1;
        map<char,int>f2;
        for(int i=0;s[i]!='\0';i++){
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
              f1[s[i]]++;
            else
              f2[s[i]]++;
        }
        int m1=0;
        for(auto x:f1)
          m1=max(m1,x.second);
        int m2=0;
        for(auto y:f2)
          m2=max(m2,y.second);
          return m1+m2;
    }
};