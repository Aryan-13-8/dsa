class Solution {
public:
 void subset1(vector<int>& nums ,vector<vector<int>>& num2,vector<int>&ds, int n , int i){
    if(i>n){
        num2.push_back(ds);

        return ;
    }
    ds.push_back(nums[i]);
     subset1(nums,num2,ds,n,i+1);
    ds.pop_back();
    subset1(nums,num2,ds,n,i+1);

 } 
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size()-1;
        vector<vector<int>> num2 ;
        vector<int> ds;
         subset1(nums ,num2,ds ,n,0);
         return num2;

        
    }
};