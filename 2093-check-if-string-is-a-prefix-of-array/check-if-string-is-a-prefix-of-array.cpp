class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        for(string word:words){
            if(s.substr(i,word.size())!=word)return false;
            i+=word.size();
            if(i==s.size())return true;
        }
        return false;
    }
};