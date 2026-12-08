class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long RS=0;
        for(int x:nums){
            RS+=x;
        }
        long long LS=0;
        long long min_diff=LLONG_MAX;
        int idx=0;

        for(int i=0; i<n;i++){
            LS+=nums[i];
            RS-=nums[i];

            long long LA=LS/(i+1);
            long long RA=(i==n-1)? 0: RS/(n-1-i);
            long long diff=abs(LA-RA);

            if(diff<min_diff){
                min_diff=diff;
                idx=i;
            }
        }
        return idx;
    }
};