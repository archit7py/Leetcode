class Solution {
public:
    int largestInteger(int num) {
        vector<int> oddnum;
        vector<int> evennum;
        vector<int> res;

        int n = 0;
        int temp = num;

        while(temp > 0) {
            int digit = temp % 10;

            if(digit % 2 == 0) {
                evennum.push_back(digit);
            }
            else {
                oddnum.push_back(digit);
            }

            temp /= 10;
        }

        sort(evennum.begin(), evennum.end());
        sort(oddnum.begin(), oddnum.end());

        int i = 0;
        int j = 0;

        while(num > 0) {
            int digit = num % 10;

            if(digit % 2 == 0) {
                res.push_back(evennum[i++]);
            }
            else {
                res.push_back(oddnum[j++]);
            }

            num /= 10;
        }

        for(int i = res.size() - 1; i >= 0; i--) {
            n = n * 10 + res[i];
        }

        return n;
    }
};