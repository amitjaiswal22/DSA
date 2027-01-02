class Solution {
public:unordered_map<string,bool>mp;
    bool solve(int i,int n,string&s,int sum){
        if(i>=n){
            return sum==0;
        }
        if(sum<0)
           return 0;
        string key=to_string(i)+" "+to_string(sum);
        if(mp.find(key)!=mp.end())
           return mp[key];
        bool ans=false;
        if(s[i]=='('){
               ans=ans||solve(i+1,n,s,sum+1);
        }
        else if(s[i]==')')
            ans=ans||solve(i+1,n,s,sum-1);
            else
              ans=ans||solve(i+1,n,s,sum+1)||solve(i+1,n,s,sum-1)||solve(i+1,n,s,sum);

              return mp[key]=ans;
    }
    bool checkValidString(string s) {
        int n=s.size();
        mp.clear();
        return solve(0,n,s,0);
    }
};