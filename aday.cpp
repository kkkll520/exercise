// 题目：Q2. 逆波兰表达式求值
class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(const string & token : tokens){
            if(token == "+" || token == "-" || token =="*" || token == "/"){
                int right = st.top();
                st.pop();
                int left = st.top();
                st.pop();

                if(token == "+") st.push(left + right);
                else if(token == "-") st.push(left - right);
                else if(token == "*") st.push(left * right);
                else st.push(left / right);
            }else {
                st.push(stoi(token));
            }
        }
        return st.top();
    }
};

//思路： 创建栈 st，遍历 tokens，每次读出一个元素 token。
// 如果不是运算符，用 stoi 转成整数压入 st。
// 如果是运算符，先取栈顶并弹出赋给 right，再取栈顶并弹出赋给 left。
// 按运算符算好结果，把结果重新压回 st。
// 循环结束后，返回 st 的栈顶元素。