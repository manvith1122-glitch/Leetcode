class Solution {
public:
    int minSteps(string s, string t) {
        int count=0;
        int freqs[26]={0};
        int freqt[26]={0};
        for(int i=0;i<s.length();i++){
            freqs[s[i]-'a']++;
            freqt[t[i]-'a']++;
        }
        for(int i=0;i<26;i++){
            if(freqt[i]<freqs[i]){
                count=count+abs(freqt[i]-freqs[i]);
            }
        }
       return count;
    }
};