class Solution {
public:
    bool hasIncreasingSubarrays(vector<int>& nums, int k) {
        int n=nums.size();int b=0;
        int i=0;int j=i+1;int c=0;int co=0;//c2
        if (k == 1 && nums.size() >= 2) return true;

        while(i<n && j<n){
     
        if(nums[i]<nums[j]){
            j++;i++;co++;
            if(co==k-1){
                i=j;
                j=j+1;co=0;c++;
            }
            if(c==2){
                return true;
            }
        }else{
            co=0;
            c=0;i=b+1;j=b+2;b++;
        }
        }return false;
    }
};
