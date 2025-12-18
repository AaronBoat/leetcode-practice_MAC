#include <string>
#include <vector>
using namespace std;
class Solution
{
public:
    string subStrHash(string s, int power, int modulo, int k, int hashValue)
    {
        int len = s.size();
        vector<long long> pow(k + 1);
        pow[0] = 1;
        for (int i = 1; i <= k; i++)
        {
            pow[i] = pow[i - 1] * power % modulo;
        }
        long long prehash = 0;
        int i;
        for (i = 0; i < k; i++)
        {
            prehash += (int)(s[i] - 'a' + 1) % modulo;
        }
        if (prehash == hashValue)
        {
            return s.substr(0, k);
        }
        else
        {
            for (; i < len; i++)
            {
                prehash =( (prehash - (int)(s[i - k + 1] - 'a' + 1)) * power % modulo);
            }
        }
    }
};