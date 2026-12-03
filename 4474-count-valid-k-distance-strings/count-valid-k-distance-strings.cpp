class Solution {
public:
    int countValidStrings(int n, int k) {
        long long product = 1;
        while(k--){
            product = product*26;
            product = product % (1000000000LL + 7);
            n--;
        }
        while(n--){
            product = product*25;
            product = product % (1000000000LL + 7);

        }
        
        return product;
       

        
    }
};