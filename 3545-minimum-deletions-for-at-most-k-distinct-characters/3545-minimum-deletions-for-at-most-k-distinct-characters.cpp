class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26]={0};
        int n=s.length();
        int a;
        for(int i=0;i<n;i++){
            a=s[i]-'a';
            freq[a]++;
        }
        int count=0;
        for(int i=0;i<26;i++){
            if(freq[i]>0){
                count++;
            }
        }
        if(count<=k){
            return 0;
        }
        sort(freq,freq+26);
        int remove=count-k;
        int ans=0;

        for(int i=0;i<26 && remove>0;i++) {
            if(freq[i]==0) {
                 continue;
            }
           ans+=freq[i];
           remove--;
        }
        return ans;
    }
};