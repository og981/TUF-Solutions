class Solution{	
	public:
		string longestCommonPrefix(vector<string>& str){
			//your code goes here
            sort(str.begin() , str.end());

            string first = str[0];

            string last = str[str.size() - 1];

            string ans = "";

            for(int i = 0; i<first.size() && i<last.size() ; i++)
            {
                 if(first[i] != last[i]) break;
                 ans = ans + first[i];
            }
            return ans;
		}
};