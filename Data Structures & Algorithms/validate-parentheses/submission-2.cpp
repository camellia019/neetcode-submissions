class Solution {
public:
    bool isValid(string s) {
        stack<char> stacks;

        for (int i = 0; i < s.length(); i++){

            if (s[i] == '(' || s[i] == '[' || s[i] == '{'){
                stacks.push(s[i]);
            }
            else if (s[i] == ')' || s[i] == ']' || s[i] == '}'){
                if (stacks.empty()) return false;

                char top = stacks.top();
                stacks.pop();

                if (
                    (s[i] == ')' && top != '(') || 
                    (s[i] == ']' && top != '[') || 
                    (s[i] == '}' && top != '{')
                    ) return false;
                
            }
        }

        return stacks.empty();
    }
};
