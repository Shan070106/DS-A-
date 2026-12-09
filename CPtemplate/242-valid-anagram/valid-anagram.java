class Solution {
    public boolean isAnagram(String s, String t) {
        if(s.length() != t.length()) return false;

        Map<Character, Integer> fm1 = new HashMap<>();
        Map<Character, Integer> fm2 = new HashMap<>();

        for(char c : s.toCharArray()){
            fm1.put(c, fm1.getOrDefault(c,0)+1);
        }
        for(char c : t.toCharArray()){
            fm2.put(c, fm2.getOrDefault(c,0)+1);
        }

        for(Map.Entry<Character, Integer> p : fm1.entrySet()){
            if(!fm2.containsKey(p.getKey())) return false;
            if(!fm2.get(p.getKey()).equals(p.getValue())) return false;
        }
        return true;
    }
}