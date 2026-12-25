class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()){
            return "";
        }
        string s= strs[0];
        for(int i =1; i<strs.size(); i++){
            string ans="";
            for(int j =0; j<s.size() && j<strs[i].size(); j++){
                if(s[j]==strs[i][j]){
                    ans.push_back(s[j]);
                }else{
                    break;
                }
            }
            s= ans;
        }
        return s;
    }
};