import java.util.ArrayList;
class Solution {
    public List<Integer> findMissingElements(int[] nums) {
        ArrayList<Integer> res= new ArrayList<>();
        int k=0;
        Arrays.sort(nums);
        for(int i=nums[0];i<nums[nums.length-1];i++){
            if(nums[k]!=i)res.add(i);
            else k++;
        }
        return res;
    }
}
public class Main {
    public static void main(String[] args) {
        Solution solution = new Solution();
        int[] nums = {1, 3, 5, 7};
        List<Integer> missingElements = solution.findMissingElements(nums);
        System.out.println(missingElements); // Output: [2, 4, 6]
    }
}