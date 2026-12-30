import java.util.List;
import java.util.ArrayList;

class Solution {
    public String kthDistinct(String[] arr, int k) {
        int n = arr.length;
        List<String> distinctStrings = new ArrayList<>();

        for (String s : arr){
            int countSame = 0;
            for (int i=0; i<n; ++i){
                if (s.equals(arr[i]))
                    ++countSame;
            }

            if (countSame == 1){
                distinctStrings.add(s);
            }
        }

        if (k <= distinctStrings.size()){
            return distinctStrings.get(k-1);
        }
        else {
            return "";
        }
    }
}