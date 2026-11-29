class Solution {
    public boolean isPalindrome(String s) {
        StringBuilder c = new StringBuilder();
        for (int i = 0; i < s.length(); i++) {
            if (Character.isLetterOrDigit(s.charAt(i))) {
                c.append(Character.toLowerCase(s.charAt(i)));
            }
        }

        int i = 0, j = c.length() - 1;
        while (i <= j) {
            if (c.charAt(i) != c.charAt(j)) {
                return false;
            }
            i++;
            j--;
        }

        return true;
    }
}