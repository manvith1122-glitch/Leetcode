class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        unordered_map<string,int> mp;
        for(int i=0;i<arr.size();i++){
          mp[arr[i]]++;
        }
        int count=0;
        string b="";
        for(auto a:arr){
            if(mp[a]==1){
                count++;
                if(count==k){
                    return a;
                }
            }
        }
        return "";
    }
};