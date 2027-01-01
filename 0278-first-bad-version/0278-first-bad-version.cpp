// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low = 1, high = n;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (isBadVersion(mid)) {
                high = mid;      // mid bhi first bad ho sakta hai
            } else {
                low = mid + 1;   // first bad mid ke baad hai
            }
        }

        return low;
    }
};