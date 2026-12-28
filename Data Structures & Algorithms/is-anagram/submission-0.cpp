class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> s1;
        unordered_map<char,int> t1;
        for(int i=0;i<(int)s.size();i++){
            char ch=s[i];
            s1[ch]++;
        }
        for(int j=0;j<(int)t.size();j++){
            char ch=t[j];
            t1[ch]++;
        }
        return s1==t1?true:false;
    }
};
