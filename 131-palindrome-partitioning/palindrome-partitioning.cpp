class Solution {
public:
void palindrome(string &s,int n, int i,  vector<string>&ds, vector<vector<string>>&ans){
    if(i==n){
        ans.push_back(ds);
        return;
    }
    for(int j=i ;j<n;j++){
        if(checkpalindrome(s,i,j)==true){
        ds.push_back(s.substr(i,j-i+1));
        palindrome(s,n,j+1,ds,ans);
        ds.pop_back();
    }
    }

}

  bool checkpalindrome(string&s, int low , int high){
    
    while(low<=high){
        if(s[low]!=s[high]){
            return false;
        }
       else{
        low++;
        high--;
    }
       }
       return true;
  }
    vector<vector<string>> partition(string s) {
        int n=s.size();
        int i;
        vector<string> ds;
        vector<vector<string>> ans;
        palindrome(s,n,0,ds,ans);
        return ans;

        
    }
};