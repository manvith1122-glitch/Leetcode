class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        string c="";
        unordered_map<string,int> mp;
        for(int i=0;i<arr.size();i++){
          mp[arr[i]]++;
        }
        for(auto a:arr){
            if(mp[a]==1){
                k--;
            }
            if(k==0){
                return a;
            }
        }
        return "";
    }
};