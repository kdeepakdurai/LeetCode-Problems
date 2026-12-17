class Solution {
    public boolean checkIfPangram(String sentence) {
        if (sentence.length() < 26) return false;
        boolean[] seen = new boolean[26];
        int unique = 0;
        for (int i = 0; i < sentence.length(); i++) {
            int idx = sentence.charAt(i) - 'a';
            if (!seen[idx]) {
                seen[idx] = true;
                unique++;
                if (unique == 26) return true;
            }
        }
        return false;
    }
}