class Solution {
    public int[] arrayChange(int[] nums, int[][] operations) {
        Map<Integer, Integer> value = new HashMap<>();
            for (int i = 0; i<nums.length; i++){
                value.put(nums[i],i);
            }
            for(int i =0; i<operations.length; i++){
                int from = operations[i][0];
                int to = operations[i][1];
                int index = value.get(from);
                nums[index]= to;
                value.remove(from);
                value.put(to, index);
            }
            return nums;
    }
}