class Solution {
    public int[] nextGreaterElement(int[] nums1, int[] nums2) {
        Stack<Integer> st = new Stack<>();

        int n = nums2.length;

        int[] suff = new int[n];
        HashMap<Integer, Integer> mp = new HashMap<>();

        for(int i = n-1; i >= 0; i--) {
            mp.put(nums2[i], i);
            while(!st.empty() && (st.peek() <= nums2[i])) st.pop();

            suff[i] = st.empty() ? -1 : st.peek();

            st.push(nums2[i]);
        }

        int[] ans = new int[nums1.length];

        for(int i = 0; i < nums1.length; i++) {
            int x = nums1[i];
            ans[i] = suff[mp.get(x)];
        }

        return ans;
    }
}