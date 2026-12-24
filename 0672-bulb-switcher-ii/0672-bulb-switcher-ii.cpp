class Solution {
public:
    int flipLights(int n, int presses) {
        if (presses == 0) return 1;
        if (n == 1) return 2;

        if (n == 2) {
            return (presses == 1) ? 3 : 4;
        }

        switch (presses) {
            case 1: return 4;
            case 2: return 7;
            default: return 8;
        }
    }
};