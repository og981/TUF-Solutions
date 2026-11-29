class Solution{	
	public:		
		void reverseString(vector<char>& s){
			//your code goes here
            int start = 0;
            int end = s.size() - 1;

            while(start <= end){
                swap(s[start] , s[end]);

                start++;
                end--;
            }
		}
};