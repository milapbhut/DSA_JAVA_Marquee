class Solution {
public:
    int subtractProductAndSum(int n) {
        return Product(n) - Sum(n);
    }
    int Sum(int n){
        if(n == 0){
            return 0;
        }
        return (n % 10) + Sum(n / 10);
    }
    int Product(int n){
        if(n == 0){
            return 1;
        }
        return (n % 10) * Product(n / 10);
    }
};