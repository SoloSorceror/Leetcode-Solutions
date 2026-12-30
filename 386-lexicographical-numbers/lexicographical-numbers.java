class Solution {
    public List<Integer> lexicalOrder(int n) {
        List<String> list = new ArrayList<>();

        for(int i=1; i<=n; i++){
            list.add(String.valueOf(i));
        }
        list.sort(null);

        List <Integer> answer = new ArrayList<>();
        for(int i=0; i<list.size(); i++){
            answer.add(Integer.parseInt(list.get(i)));
        }

        return answer;

    }
}