class Solution {
public:
    int bulbSwitch(int n){
// we need to count no of numbers which have odd divisors. And by some more intuition, we see that prime no can't be OFF, because they only have 2 divisors. We further find that composite no with odd no of divisors-> squares
// Hence we need squares which are less than n.

        return sqrt(n);      
    }
};