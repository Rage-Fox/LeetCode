class Solution {
public:
    int minLights(vector<int>& hl) {
        int hn = hl.size(), hcurr = 0;
        vector<int> hdiff(hn + 1, 0), hv(hn, 0);
        for (int hi = 0; hi < hn; hi++) {
            if (hl[hi] > 0) {
                int hleft = max(0, hi - hl[hi]);
                int hright = min(hn - 1, hi + hl[hi]);
                hdiff[hleft]++;
                if (hright + 1 < hn) {
                    hdiff[hright + 1]--;
                }
            }
        }
        for (int hi = 0; hi < hn; hi++) {
            hcurr += hdiff[hi];
            hv[hi] = (hcurr > 0);
        }
        int hresans = 0, hi = 0;
        while (hi < hn) {
            if (hv[hi]) {
                hi++;
                continue;
            }
            hresans++;
            int hcr = min(hn - 1, hi + 2);
            hi = hcr + 1;
        }
        return hresans;
    }
};