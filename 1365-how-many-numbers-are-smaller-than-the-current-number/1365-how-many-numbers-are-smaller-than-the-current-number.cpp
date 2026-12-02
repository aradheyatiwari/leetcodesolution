class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int>ans;
        for(int x :nums) ans.push_back(count_if(nums.begin(),nums.end(), [x](int y){return y<x;}));
        return ans;
    }
};