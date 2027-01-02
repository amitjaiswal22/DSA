class Solution {
public:unordered_map<string,bool>mp;
  bool solve(int i,int j,int k,int n,int m,int l,string &s1,string &s2 ,string &s3){
   if(k>=l)
      return 1;
      string key=to_string(i)+" "+to_string(j)+" "+to_string(k);
      if(mp.find(key)!=mp.end())
         return mp[key];
   bool take_a=0;
   if(i<n&&s1[i]==s3[k]){
       take_a=solve(i+1,j,k+1,n,m,l,s1,s2,s3);
   }
   bool take_b=0;
     if(j<m&&s2[j]==s3[k]){
         take_b=solve(i,j+1,k+1,n,m,l,s1,s2,s3);

     }
     return mp[key]=take_a||take_b;
  }
    bool isInterleave(string s1, string s2, string s3) {
        int n=s1.size();
        int m=s2.size();
        int k=s3.size();
        mp.clear();
        if(n+m==k)
        return solve(0,0,0,n,m,k,s1,s2,s3);
        else
          return false;
    }
};