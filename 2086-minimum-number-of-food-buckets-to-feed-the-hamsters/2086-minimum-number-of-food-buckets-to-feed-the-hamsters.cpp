class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if(n == 1 && hamsters[0] == 'H') return -1;
        if(n == 1 && hamsters[0] == '.') return 0;
        for(int i=0;i<n;i++) {
            if(hamsters[i] == 'H') {
                bool leftUnavailable = (i-1 < 0 || hamsters[i-1] != '.');
                bool rightUnavailable = (i+1 >= n || hamsters[i+1] != '.');
                if(leftUnavailable && rightUnavailable) return -1;
            }
        }

        if(hamsters[0] == 'H' && 1 <= n-1 && hamsters[1] == '.') hamsters[1] = 'B';
        for(int i=1;i<n-1;i++) {
            int prev = -1, next = -1;
            if(hamsters[i] == 'H' && hamsters[i-1] != 'B') {
                if(hamsters[i-1] == '.') prev = i-1;
                if(hamsters[i+1] == '.') next = i+1;
                if(next != -1) hamsters[next] = 'B';
                else hamsters[prev] = 'B';
            }
        }
        if(hamsters[n-1] == 'H' && hamsters[n-2] != 'B') hamsters[n-2] = 'B';
        
        int count = 0;
        for(int i=0;i<n;i++) {
            if(hamsters[i] == 'B') count++;
        }
        return count;
    }
};