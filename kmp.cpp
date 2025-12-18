#include <string>
using namespace std;
int KMP(const string &p, const string &t, int *nxt)
{
    int i = 0, j = 0;
    int m = (int)p.size();
    int len_t = (int)t.size();
    while (i < len_t)
    {
        if (t[i] == p[j])
        {
            i++;
            j++;
            if (j == m)
            {
                return i - m;
            }
        }
        else
        {
            if (nxt[j] != -1)
            {
                j = nxt[j];
            }
            else
            {
                i++;
                j = 0;
            }
        }
    }
    return -1;
}