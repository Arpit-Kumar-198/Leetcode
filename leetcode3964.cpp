class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> on(n + 1, 0);
        
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                on[left]++;
                on[right + 1]--;
            }
        }

        int active = 0;

        for (int i = 0; i < n; i++) {
            active += on[i];
            on[i] = (active > 0);
        }

        int i = 0, cnt = 0;
        while(i < n){
            if(on[i] == 0){
                int mid = i+1;
                if(mid < n && on[mid] == 0){
                    on[i] = 1;
                    on[mid] = 1;
                    if(i+2 < n) on[i+2] = 1;
                    cnt++;
                    i += 3;
                }
                else {
                    cnt++;
                    i++;
                }
            }
            else i++;
        }
        return cnt;
    }
};