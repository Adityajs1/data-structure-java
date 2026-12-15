class Solution {
    public List<List<Integer>> subsets(int[] nums) {
        List<List<Integer>> ans = new ArrayList<>();
        subsets(0, nums, ans , new ArrayList<>());
        return ans;
    }

    private void subsets(int index , int[] arr, List<List<Integer>> ans, List<Integer> ds){
        if(index == arr.length){
            ans.add(new ArrayList<>(ds));
            return;
        }

        ds.add(arr[index]);
        subsets(index+1, arr, ans, ds);
        ds.remove(ds.size()-1);
        subsets(index+1, arr, ans, ds);
    }
}