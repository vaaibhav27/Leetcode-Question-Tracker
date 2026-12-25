class Solution {
public:
    int flipLights(int n, int presses) {

        set<string> st;

        int m = min(n, 6);

        for(int mask = 0; mask < 16; mask++) {

            int cnt = __builtin_popcount(mask);

            if(cnt > presses || (presses - cnt) % 2 != 0) {
                continue;
            }

            string s = "";

            for(int i = 0; i < m; i++) {

                bool bulb = true;

                if(mask & 1)
                    bulb = !bulb;

                if((mask & 2) && (i + 1) % 2 == 0)
                    bulb = !bulb;

                if((mask & 4) && (i + 1) % 2 != 0)
                    bulb = !bulb;

                if((mask & 8) && i % 3 == 0)
                    bulb = !bulb;

                s += (bulb ? '1' : '0');
            }

            st.insert(s);
        }

        return st.size();
    }
};