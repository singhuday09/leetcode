class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int>mp;
        for(char ch:s){
           mp[ch]++;
        }

        if(mp.size()<=k)return 0;
         vector<int>v;
         for(auto x:mp){
            v.push_back(x.second);
         }
         sort(v.begin(),v.end());

         int remove=v.size()-k;
         int ans=0;
         for(int i=0;i<remove;i++){
            ans+=v[i];
         }
         return ans;

    }
};