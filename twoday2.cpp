// 题目：力扣：有多少小于当前数字的数字
// 方法1 10ms
class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> u; // 用来存放每个数字对应的统计结果
        for (int x : nums) { // 外层循环：依次取出当前要比较的数字 x
            int e = 0; // 每换一个新的 x，计数从 0 重新开始
            for (int v : nums) { // 内层循环：把数组里的每个数 v 拿来和 x 比较
                if (x > v) { // 如果 v 比 x 小，计数加 1
                    e++;
                }
            }
            u.push_back(e); // 把当前 x 的统计结果追加到结果数组 u 末尾
        }
        return u; // 返回最终结果数组
    }
};
// 思路：建立结果数组 u，外层遍历 nums 取出每个数 x，内层再遍历 nums 统计有多少个数 v 小于 x。
// 每换一个新的 x 就把计数 e 重新设为 0，统计完后把 e 放进 u，最后返回 u。

// 方法2（ai）0ms
class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> cnt(101, 0);
        for (int x : nums) {
            cnt[x]++;
        }

        // 前缀累加：加完后 cnt[i] 表示小于等于 i 的数字总共有多少个
        for (int i = 1; i <= 100; i++) {
            cnt[i] += cnt[i - 1];
        }

        vector<int> u;
        for (int x : nums) {
            if (x == 0) {
                u.push_back(0);
            } else {
                u.push_back(cnt[x - 1]);
            }
        }
        return u;
    }
};

建一个长度为 101 的计数数组 cnt，遍历 nums 执行 cnt[x]++，统计 0 到 100 每个数字出现几次。
让 i 从 1 到 100 依次累加：cnt[i] += cnt[i - 1]。加完后，cnt[i] 里存的就是小于等于 i 的数字总个数。
再遍历一次 nums：如果 x 等于 0，比它小的就是 0 个；否则直接查表取 cnt[x - 1]，一步得出结果，完全省掉内层循环。