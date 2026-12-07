class Solution {
public:
    int minimumBuckets(string hamsters) {
        int result = 0;
        for (int i = 0; i < hamsters.length(); i++) {
            if (hamsters[i] == 'H') {
                if (i > 0 && hamsters[i - 1] == 'B') {
                    continue;
                } else if (i + 1 < hamsters.length() &&
                           hamsters[i + 1] == '.') {
                    hamsters[i + 1] = 'B';
                    result++;
                } else if (i > 0 && hamsters[i - 1] == '.') {
                    hamsters[i - 1] = 'B';
                    result++;
                } else {
                    return -1;
                }
            }
        }
        return result;
    }
};
//first a right  a check korbo bucekt ase kina, nahole place there
//erpor left a eki kaj korbo
//kono pashei na hakle -1