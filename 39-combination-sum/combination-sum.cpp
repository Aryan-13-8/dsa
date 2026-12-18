class Solution {
public:
 void  solution(vector<int>& candidates, int target, vector<int>&ds, vector<vector<int>>& ans,int i,int n,int sum){
    
        if(sum==target){
            ans.push_back(ds);
            return;
        }
        if(sum>target||i==n){
            return;
        }
        sum+=candidates[i];
        ds.push_back(candidates[i]);
        solution(candidates,target,ds,ans,i,n,sum);
        ds.pop_back();
        sum-=candidates[i];
        solution(candidates,target,ds,ans,i+1,n, sum);
}

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int n=candidates.size();
        int sum;
        int i;
        vector<int> ds;
        vector<vector<int>> ans;
        solution(candidates,target,ds,ans,0,n ,0);
        return ans;
        

    }
};