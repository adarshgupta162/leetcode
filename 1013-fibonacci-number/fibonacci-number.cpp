class Solution {
    int ffeb(int n){
        if(n==1) return 1;
        else if (n==0) return 0;
        else return ffeb(n-1)+ffeb(n-2);
    }
public:
    int fib(int n) {
        return ffeb(n);

        
    }
};