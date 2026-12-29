class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0, right = height.size() - 1;
        int ans = 0; // 记录最大盛水量

        while (left < right) {
            // 当前盛水量 = 较矮板子的高度 × 两块板子之间的距离
            int area = min(height[left], height[right]) * (right - left);

            // 更新最大盛水量
            ans = max(ans, area);

            // 贪心策略：移动较矮板子对应的指针
            // 如果移动较高的板子，宽度减小，高度不会增加
            // 因此不可能获得更大的盛水量
            if (height[left] < height[right]) {
                left++;
            }
            else {
                right--; // 两板等高时，移动任意一侧均可
            }
        }

        return ans;
    }
};