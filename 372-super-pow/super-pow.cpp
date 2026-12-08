class Solution {
public:
    int binary_exp(int a,int k){
        a%=1337;
        int res=1;
        for(int i=0;i<k;i++){
            res=(res*a)%1337;
        }
        return res;
    }
    int superPow(int a, vector<int>& b) {
        if(b.empty())return 1;
        int last=b.back();
        b.pop_back();
        return binary_exp(superPow(a,b),10)*binary_exp(a,last)%1337;
    }
};