// 题目：力扣Q1. 用栈操作构建数组

class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        stack<int> st;
        vector<string> res;
        int idx = 0;
        for (int num = 1; num <= n; num++){
            if(idx == target.size()){
                break;
            }
            st.push(num);
            res.push_back("Push");
            if (num == target[idx]){
                idx++;
            }else{
                st.pop();
                res.push_back("Pop");
            }
        }
        return res;
    }
};

// 思路：循环遍历1-n的数字，并且push到栈中，并且对比此次循环的数字和数组target数组中的数是否对应，
// 如果对应就下一个循环，否则就从栈中pop出去，并且每一个循环都通过数组res记录