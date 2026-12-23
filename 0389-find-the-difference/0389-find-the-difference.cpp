class Solution {
public:
    char findTheDifference(string s, string t) {
        int freq[26]={0};
        int n;
        for(int i=0;i<t.length();i++){
            n=t[i]-'a';
            freq[n]++;
        }
        int c;
        char ch;
        for(int j=0;j<s.length();j++){
            c=s[j]-'a';
            freq[c]--;
        }
        for(int i=0;i<26;i++){
            if(freq[i]==1){
                ch='a'+i;
            }
        }
        return ch;
    }
};