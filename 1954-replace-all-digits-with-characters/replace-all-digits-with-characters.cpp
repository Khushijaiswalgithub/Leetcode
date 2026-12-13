class Solution {
public:
    char shifts(char s,int x){
        return s+x;
    }
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=0;i<n;i++){
            if(i%2!=0){

            s[i]=shifts(s[i-1],s[i]-'0');
            }
        }
        return s;
        
    }
};