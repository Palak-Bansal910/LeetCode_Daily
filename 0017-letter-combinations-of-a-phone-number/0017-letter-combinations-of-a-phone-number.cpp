class Solution {
public:
    vector<string> ans;
    void solve(string& digits, string& perm, int i, string mapping[]){
        if(i >= digits.size()){
            ans.push_back(perm);
            return;
        }
        int num = digits[i] - '0';
        string value = mapping[num];
        for(int j = 0; j < value.length(); j++){
            perm.push_back(value[j]);
            solve(digits, perm, i+1, mapping);
            perm.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if(digits.length() == 0){
            return ans;
        }

        int i = 0;
        string perm;
        string mapping[10] = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        solve(digits,perm, i, mapping);
        return ans;

    }
};