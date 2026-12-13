class Solution {
public:
    vector<int> pascalTriangleII(int r) {
       vector<int> ans;
       long long val = 1;

       for(int i = 0 ; i<r ; i++)
       {
        ans.push_back(val);
        val = val * (r-1-i)/(i+1);
       }
       return ans;
    }
};