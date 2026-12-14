class Solution {
    public List<List<Integer>> fourSum(int[] nums, int target) {
        int n = nums.length;
        Arrays.sort(nums);
        // for(int i : nums){
        //     System.out.print(i+" ");
        // }
        List<List<Integer>> ans = new ArrayList<>();
        for(int i=0;i+3<n;i++){
            if(i>0 && nums[i-1] == nums[i]) continue;

            long sum = (long)nums[i];
            for(int j=i+1;j+2<n;j++){
                
                if(j>i+1 && nums[j-1] == nums[j]) continue;

                sum += nums[j];
                System.out.println(sum);
                int l = j+1;
                int r = n-1;

                while(l<r){
                    if(nums[l]+nums[r]+sum == target){
                        ans.add(List.of(nums[i],nums[j],nums[l],nums[r]));
                        l++;
                        r--;
                        while(l<r && nums[l-1] == nums[l]) l++;
                        while(l<r && nums[r] == nums[r+1]) r--;
                    }
                    else if(nums[l]+nums[r]+sum < target){
                        l++;
                    }
                    else{
                        r--;
                    }
                }
                sum -= nums[j];
            }
        }
        return ans;
    }
}