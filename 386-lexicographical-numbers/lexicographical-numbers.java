class Solution {
    private void rec(int i, int n, List<Integer> answer){
        if(i > n) return;
        answer.add(i);

        for(int j=0; j<=9; j++){
            int val = 10*i + j;
            if(val>n) break;
            rec(val,n,answer);
        }

    }

    public List<Integer> lexicalOrder(int n) {
        List<Integer> answer = new ArrayList<>();
    
        for(int i=1; i<=9; i++){
            rec(i,n,answer);
        }
        return answer;
    }
}