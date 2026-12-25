class Solution {
public:
    void sortColors(vector<int>& nums) {
        int r = nums.size()-1;
        int l = 0;
        int i=0;
        while(i<=r){
            if(nums[i]==2){
                swap(nums[i], nums[r]);
                r--;
                
            }
            else if(nums[i]==1){
                i++;
            }
            else{
                swap(nums[i], nums[l]);
                l++;
                i++;
            }
            
            
        }
        return;
        
    }
};