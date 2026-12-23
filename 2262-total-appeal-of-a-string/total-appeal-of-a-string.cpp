class Solution {
public:
    long long appealSum(string s) {
        vector<int> last_seen(26, -1);
        int index = 0;
        long long result = 0;
        int n = s.length();
        for (int i = 0; i < n; i++) {
            index = s[i] - 'a';
            if (last_seen[index] != -1) {
                result += 1LL * (i - last_seen[index]) * (n - i);
            } else {
                result += (i + 1) * (n - i);
            }
            last_seen[index] = i;
        }
        return result;
    }
};

// shob substring ber korte gele tle khabo
// tai prottek character koita substring a unique chilo  sheta dekha lagbe
// and for that prottek character er  bame starting poinyt koita and daane koita
// sheta dekha lagbe
//  bamer starting point hoi  nijer ta and starting thek ja ja aseh which is i+1
//  and daner a daan thek ja nij index porjonto  ja ja aseh plus nijer ta whic
//  is (n-i) jader ektar cheye beshi repeating character, shei khetre last
//  jekhane seen sheta thek er ager shob baad