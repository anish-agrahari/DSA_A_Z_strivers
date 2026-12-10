class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> pos;  

        for (int i = 0; i < nums.size(); i++) {
            pos[nums[i]] = i;
        }

        for (auto& op : operations) {
            int a = op[0];    
            int b = op[1];     

            int idx = pos[a];    
            nums[idx] = b;     
            pos[b] = idx;       
        }

        return nums;
    }
};