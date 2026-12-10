class Solution {
    public int[] arrayChange(int[] nums, int[][] operations) {
        int n = nums.length;

        HashMap<Integer, Integer> mp = new HashMap<>();

        // Har element ka index store karo
        for (int i = 0; i < n; i++) {
            mp.put(nums[i], i);
        }
        // Replacement operations perform karo
        for (int i = 0; i < operations.length; i++) {
            int x = operations[i][0];
            int y = operations[i][1];

            int idx = mp.get(x);

            nums[idx] = y;

            mp.put(y, idx);
            mp.remove(x);
        }
        return nums;
    }
}