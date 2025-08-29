#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    #ifndef ONLINE_JUDGE
    freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    #endif

    int t;
    cin >> t;

    while (t--)
    {
        ll n;
        cin >> n;

        ll rem = n;
        ll total = 0;

        while (rem)
        {
            ll nrst = (ll)(log(rem) / log(3));   // exponent of nearest power of 3
            ll sqnrst = (ll)pow(3, nrst);        // nearest power of 3

            ll q = rem / sqnrst;                 // how many times it fits

            // ✅ use exponent (nrst), not q
            if (nrst == 0)
                total += 3 * q; // deal_cost(0) = 3
            else
                total += q * ( (ll)pow(3, nrst+1) + nrst * (ll)pow(3, nrst-1) );

            rem = rem % sqnrst;
        }

        cout << total << "\n";
    }

    return 0;
}
