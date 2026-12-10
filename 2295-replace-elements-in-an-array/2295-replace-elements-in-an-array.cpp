class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
          unordered_map<int, int> pos;
        int n=nums.size();
        for(int i=0;i<n;++i){
            pos[nums[i]]=i;

        }
        for(auto& op:operations){
            int oldval=op[0];
            int newval=op[1];
            int idx=pos[oldval];
            nums[idx]=newval;
            pos.erase(oldval);
            pos[newval]=idx;

        }
        return nums;
        
    }
};