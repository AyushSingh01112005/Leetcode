
class Solution {
public:
    int thirdMax(vector<int>& nums) {

        long long largest = LLONG_MIN;
        long long secLar = LLONG_MIN;
        long long thirdLarge = LLONG_MIN;

        for (auto it : nums) {

            if (it == largest || it == secLar || it == thirdLarge)
                continue;

            if (it > largest) {
                thirdLarge = secLar;
                secLar = largest;
                largest = it;
            }
            else if (it > secLar) {
                thirdLarge = secLar;
                secLar = it;
            }
            else if (it > thirdLarge) {
                thirdLarge = it;
            }
        }

        return thirdLarge == LLONG_MIN ? largest : thirdLarge;
    }
};
