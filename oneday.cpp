class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxCount = 0;
        int current = 0;
        for (int x : nums){
          if ( x == 1){
            current ++;
            if(maxCount < current){
                maxCount = current;
            }
          }
          else{
            current = 0;
          } 
        }
        return maxCount;
    }
};
// Q3 力扣：最大连续 1 的个数
// 声明 maxCount 记录历史最大长度，current 记录当前连续 1 的个数。
// 遍历数组 nums：遇到 1 时 current 加 1，若 current > maxCount 则更新 maxCount；遇到 0 时将 current 清零。
// 遍历结束后返回 maxCount。