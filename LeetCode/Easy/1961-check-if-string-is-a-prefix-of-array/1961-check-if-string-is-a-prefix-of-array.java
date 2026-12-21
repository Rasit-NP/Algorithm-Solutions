class Solution {
    public boolean isPrefixString(String s, String[] words) {
        String t = "";

        for (String word : words){
            t += word;

            if (s.equals(t))
                return true;
        }

        return false;
    }
}