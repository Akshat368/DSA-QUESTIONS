class Solution {
public:
bool possibleToDistribute(int x, vector<int>& quantities, int shops){
    long long needed = 0;
    for(int product : quantities){
        needed += (product + x - 1) / x;
    }
    return needed <= shops;
}
    int minimizedMaximum(int n, vector<int>& quantities) {
        int l=1;
        int r=*max_element(begin(quantities),end(quantities));
        int result=0;
        while(l<=r){
            int mid=(l+r)/2;
            if(possibleToDistribute(mid,quantities,n)){
                result=mid;
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return result;
    }
};