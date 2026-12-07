class Solution {
public:
    int solve(string& s1, string& s2,int i,int j,vector<vector<int>> &dp){
        if(i==s1.length()){
            return s2.length()-j;
        }
        if(j==s2.length()){
            return s1.length()-i;
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        int ans=0;
        if(s1[i]==s2[j]){
            return dp[i][j]=solve(s1,s2,i+1,j+1,dp);
        }else{
            int ins=solve(s1,s2,i,j+1,dp)+1;
            int del=solve(s1,s2,i+1,j,dp)+1;
            int rep=solve(s1,s2,i+1,j+1,dp)+1;
            ans=min(ins,min(del,rep));
        }
        return dp[i][j]=ans;
        
    }
    int minDistance(string s1, string s2) {
        vector<vector<int>> dp(s1.length(),vector<int>(s2.length(),-1));
        return solve(s1,s2,0,0,dp);
    }
};