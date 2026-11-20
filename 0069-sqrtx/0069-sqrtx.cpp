class Solution {
public:
   int solve(int s ,int e,int x){
    if(s>e)
    return e;
int mid=s+(e-s)/2;
long long sq=1LL*mid*mid;
if(sq==x)
return mid;
if(sq<x)
return solve(mid+1,e,x);
else{
    return solve(s,mid-1,x);
}

   }
   

    int mySqrt(int x) {
        if(x==0 || x==1)
        return x;

        return solve(0,x,x);

    }
};