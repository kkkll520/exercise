# exercise
第一天
// 题目：Q3 力扣：最大连续 1 的个数
// 声明 maxCount 记录历史最大长度，current 记录当前连续 1 的个数。
// 遍历数组 nums：遇到 1 时 current 加 1，若 current > maxCount 则更新 maxCount；遇到 0 时将 current 清零。
// 遍历结束后返回 maxCount。

第二天
// 题目：力扣Q1. 错误的集合
// 建立一个长度为 n + 1 的数组 cnt，一共 n + 1 个元素，初始全为 0。
// 遍历 nums，遍历到哪个元素 x 就拿它当 cnt 的下标，给 cnt[x] 加 1。
// 最后检查下标 1 到 n：值为 2 的下标就是重复的数，值为 0 的下标就是丢失的数。