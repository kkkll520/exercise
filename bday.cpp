//题目：Q3. 函数的独占时间
class Solution{
public:
    vector<int> exclusiveTime(int n,vector<string>& logs){
        vector<int>res(n,0);
        stack<int> st;
        int prevTime = 0;

        for (const string& log : logs){
            size_t firstColon = log.find(':');
            size_t secondColon = log.find(':',firstColon + 1);

            int id = stoi(log.substr(0,firstColon));
            bool isStart = log[firstColon + 1] == 's';
            int time = stoi(log.substr(secondColon + 1));

            if(isStart){
                if(!st.empty()){
                    res[st.top()] += time - prevTime;
                }
                st.push(id);
                prevTime = time;
            }else{
                res[st.top()] += time - prevTime + 1;
                st.pop();
                prevTime = time + 1;
            }
        }
        return res;
    }
}

// 思路：
// 1. 创建长度为 n、元素全为 0 的数组 res，一个栈 st，和一个记录当前时间起点的 prevTime。
// 2. 遍历 logs，每轮拆出函数 id、是 start 还是 end、以及时间点 time。
// 3. 如果是 start：
//    - 栈不为空时，给栈顶函数 res[st.top()] 加上 time - prevTime。
//    - 把新函数 id 压入栈，prevTime 更新为 time。
// 4. 如果是 end：
//    - 给栈顶函数 res[st.top()] 加上 time + 1 - prevTime。
//    - 弹出栈顶函数，prevTime 更新为 time + 1。
// 5. 循环结束后返回 res。