class Solution {
private:
    void combinations(vector<string> st, vector<string> &ans, string digits, int i, string com){
        if(i== digits.length()){
            ans.push_back(com);
            return;
        }
        int j=0;
        int currNum = int(digits[i]) -'0';
        while(j<st[currNum].length()){
            com.push_back(st[currNum][j]);
            combinations(st, ans, digits,i+1, com);
            com.pop_back();
            j++;
        }

    }
public:
    vector<string> letterCombinations(string digits) {
       vector<string> st = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
       vector<string> ans;
       combinations(st, ans,digits,0,"");
       return ans;
    }
};
