class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Step 1: Mark coverage of existing bulbs
        for (int i = 0; i < n; i++) {

            if (lights[i] > 0) {

                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        int ans = 0;
        int active = 0;

        // Step 2: Traverse the road
        for (int i = 0; i < n; i++) {

            active += diff[i];

            // Current position is not illuminated
            if (active == 0) {

                ans++;

                // Install bulb at i + 1 (or i if at last position)
                int right = min(n - 1, i + 2);

                active++;

                diff[right + 1]--;
            }
        }

        return ans;
    }
};