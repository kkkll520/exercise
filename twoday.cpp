class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums){
        int n = nums.size();
        vector<int> cnt(n+1, 0);
        for (int x : nums){
            cnt[x]++;
        }

        int dup = 0;
        int miss = 0;
        for (int i = 1; i<= n; i++){
            if (cnt[i] == 2){
                dup = i;
            }else if (cnt[i] == 0){
                miss = i;
            }
        }
        return {dup,miss};
    }

};

// 题目：力扣Q1. 错误的集合
// 建立一个长度为 n + 1 的数组 cnt，一共 n + 1 个元素，初始全为 0。
// 遍历 nums，遍历到哪个元素 x 就拿它当 cnt 的下标，给 cnt[x] 加 1。
// 最后检查下标 1 到 n：值为 2 的下标就是重复的数，值为 0 的下标就是丢失的数。
