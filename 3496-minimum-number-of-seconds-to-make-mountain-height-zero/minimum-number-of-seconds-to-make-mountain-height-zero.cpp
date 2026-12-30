class Solution {
public:
    typedef long long ll;

    bool check(vector<int>& workerTimes, int mh, ll mid) {
        ll height_reduced = 0;

        for (int i = 0; i < workerTimes.size(); i++) {
            ll x = (ll)(sqrtl(2.0L * mid / workerTimes[i] + 0.25L) - 0.5L);
            height_reduced += x;

            if (height_reduced >= mh)
                return true;
        }

        return height_reduced >= mh;
    }

    long long minNumberOfSeconds(int mountainHeight, vector<int>& workerTimes) {
        int max_time = *max_element(begin(workerTimes), end(workerTimes));

        ll low = 1,
           high = 1LL * max_time * mountainHeight * (mountainHeight + 1) / 2;

        while (low <= high) {
            ll mid = low + (high - low) / 2;

            if (check(workerTimes, mountainHeight, mid)) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};