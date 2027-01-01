/* The isBadVersion API is defined in the parent class VersionControl.
      boolean isBadVersion(int version); */

public class Solution extends VersionControl {
    public int firstBadVersion(int n) {
        int ans = n;
        int s = 1, e = n;

        while (s <= e) {
            int mid = s + (e - s) / 2;

            boolean res = isBadVersion(mid);

            if (res) {
                ans = Math.min(ans, mid);
                e = mid - 1;
            } else
                s = mid + 1;
        }

        return ans;
    }
}