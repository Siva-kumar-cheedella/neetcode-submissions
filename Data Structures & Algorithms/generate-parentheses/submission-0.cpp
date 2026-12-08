class Solution {
public:

    void generatePattern(int n, int open, int close, string pattern, vector<string> &v){
        if(open == n && close == n){
            cout << pattern << endl;
            v.push_back(pattern);
            return;
        }

        if(open < n){
            pattern += "(";
            generatePattern(n, open+1, close, pattern, v);
            pattern.pop_back();
        }
        if(close < open){
            pattern += ")";
            generatePattern(n, open, close+1, pattern, v);
            pattern.pop_back();
        }
    
    }

    vector<string> generateParenthesis(int n) {
        vector<string> v;
        generatePattern(n, 0, 0, "", v);
        return v;
    }
};
