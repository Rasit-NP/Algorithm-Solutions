class Solution {
    public int firstMatchingIndex(String s) {
        int n = s.length();
        int res = n;

        for (int i=0; i<n; ++i){
            if (s.charAt(i) == s.charAt(n-i-1)){
                res = Math.min(res, i);
            }
        }

        return (res == n ? -1 : res);
    }
}