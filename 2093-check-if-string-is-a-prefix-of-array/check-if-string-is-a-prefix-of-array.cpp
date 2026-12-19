class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        int k=0;
        for(int i=0;i<n;i++){
            int l=words[i].size();
            if(k==s.size()) return true;
             if(k + l > s.size()) return false;
            if(s.substr(k,l)==words[i]){
                k=k+l;
            }
            else{
                return false;
            }
            if(k==s.size()) return true;
            

        }
        if(k==s.size()) return true;
        
        return false;
        
    }
};