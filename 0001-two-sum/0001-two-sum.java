class Solution {
    public int[] twoSum(int[] nums, int target) {
        Map<Integer, Integer> map = new HashMap<>(); // created a map
        for(int i = 0; i < nums.length; i++){
            int complement = target - nums[i]; //ab mai 9-2= 7 ko com mein store kraunga
            if(map.containsKey(complement)){// ab dekhunga 7 hai kya, pr map to empty hai to obv nhi hoga
              return new int[]{map.get(complement), i};
            }// it will exist in the map, so we return that complement's index and the one we are
            map.put(nums[i], i);//jb nhi hoga to hum 2 aur uske index ko array me store kra denge
        }
        return new int[]{};  
    }
}