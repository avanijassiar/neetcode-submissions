class Solution {
public:

    string encode(vector<string>& strs) {
        string answer;
        for(string ch:strs){
            answer+= to_string(ch.size())+'#'+ch;
        }
        return answer;
    }
    vector<string> decode(string s) {
        vector<string> answer2;
        int i=0;
        while(i<(int)s.size()){
            int j=i;
            while(s[j]!='#') j++;
            int si=stoi(s.substr(i,j-i));
            string ch=s.substr(j+1,si);
            answer2.push_back(ch);
            i=j+1+si;
        }
        return answer2;
    }
};
