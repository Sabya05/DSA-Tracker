class NumArray {
     vector<int> prefixsum;
public:
    NumArray(vector<int>& nums) {
      
        int sum=0;
        int n=nums.size();
        prefixsum.resize(n);
        for(int i=0;i<n;i++){
            sum+=nums[i];
            prefixsum[i]=sum;
        }
    }
    
    int sumRange(int left, int right) {
        if (left==0){return prefixsum[right];}
        return prefixsum[right]-prefixsum[left-1];

    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */