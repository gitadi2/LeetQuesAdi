class Solution {
    public String resultingString(String s) {
        int n = s.length();
        StringBuilder res = new StringBuilder();

        for (int i=0;i<n;i++) {
            if (res.length() > 0) {
                int diff = Math.abs(res.charAt(res.length() - 1) - s.charAt(i));

                if (diff==1||diff==25) {
                    res.deleteCharAt(res.length() - 1);
                    continue;
                }
            }
            res.append(s.charAt(i));
        }
        return res.toString();
    }
}