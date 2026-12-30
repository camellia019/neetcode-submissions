class Solution {
public:
    bool isValid(string s) {
        stack<char> stacks;

        for (char c : s){
            if (c=='(' || c == '[' || c == '{'){
                stacks.push(c);
            }
            else if (c==')' || c==']' || c=='}'){
                if (stacks.empty()) return false;

                char top = stacks.top();
                stacks.pop();

                if ((c==')' && top!='(')||(c==']' && top!= '[')||(c=='}' && top!= '{')){
                    return false;
                }
            }
        }

        return stacks.empty();
    }
};
