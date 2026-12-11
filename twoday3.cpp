// 题目：力扣Q3. 找到所有数组中消失的数字
// 方法一：  6ms
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<int>u (1+n,0);
        vector<int>mup;
        for (int x : nums){
            u[x]=1;
        }
        for (int i =1; i <= n; i++){
            if (u[i] == 0){
                mup.push_back(i);
            }
        }
        return mup;
    }
};

// 思路：算出数组nums的长度设为n，创建一个长度是n+1，元素为0的数组u，遍历nums当作数组u的下标，遍历到的数组u元素就等于1;
// 创建一个数组mup，从下标 1 到 n 遍历数组 u，如果数组u元素为零则将下标追加在数组mup里面最后返回数组得出结果;

// 方法二：（ai）快了1ms
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        for (int x : nums) {
            int idx = abs(x) - 1;
            if (nums[idx] > 0) {
                nums[idx] = -nums[idx];
            }
        }
        vector<int> res;
        for (int i = 0; i < n; i++) {
            if (nums[i] > 0) {
                res.push_back(i + 1);
            }
        }
        return res;
    }
};