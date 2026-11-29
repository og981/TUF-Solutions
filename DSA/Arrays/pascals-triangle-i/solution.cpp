class Solution {
public:
    int pascalTriangleI(int r, int c) {
          int ans = 1;
          int n = r-1;
          int k = c-1;
          int result = 1;
          for(int i=0; i<k ; i++)
          {
            result = result * (n-i);
            result = result/(i+1);
          }
          return result;
    }
};