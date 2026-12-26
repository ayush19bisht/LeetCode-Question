class Solution {
public:
    int flipLights(int n, int presses) {
        //optimised approach
        // set<string> states;

        // for (int mask = 0; mask < 16; mask++) {

        //     int cnt = __builtin_popcount(mask);

        //     // Check whether this combination
        //     // is possible with exactly presses
        //     if (cnt > presses ||
        //         (presses - cnt) % 2 != 0) {
        //         continue;
        //     }

        //     string s = "";

        //     for (int i = 1; i <= n; i++) {

        //         bool on = true;

        //         if (mask & 1)
        //             on = !on;

        //         if ((mask & 2) && i % 2 == 0)
        //             on = !on;

        //         if ((mask & 4) && i % 2 == 1)
        //             on = !on;

        //         if ((mask & 8) && i % 3 == 1)
        //             on = !on;

        //         s += (on ? '1' : '0');
        //     }

        //     states.insert(s);
        // }

        // return states.size();

        //more optimised approach


        if (presses == 0)
            return 1;

        if (n == 1)
            return 2;

        if (n == 2) {
            if (presses == 1)
                return 3;
            return 4;
        }

        if (presses == 1)
            return 4;

        if (presses == 2)
            return 7;

        return 8;

    }
};