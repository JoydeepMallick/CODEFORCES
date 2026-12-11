/*
   _________________________
   | Written by silent_Joy |
     ---------~u~---------  
*/

#include"bits/stdc++.h"

#ifdef ONLINE_JUDGE
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
#endif

using namespace std;

/*_____________________________ MACRO DEFINATIONS ____________________________*/

using ll = long long;           // -2^63 to 2^63 - 1
using ull = unsigned long long; // 0 to 2^64 - 1
using ld = long double;         // 12 bytes (12*8 bits)
//vector macro
using vll = vector<ll>;
using vvll = vector< vector<ll> >;
using vpll = vector<pair<ll,ll>>;
//map macro
using mll = map<ll, ll>;
//pair macro
using pll = pair<ll, ll>;
//priority queue
template<typename T> using max_heap = priority_queue<T>;
template<typename T> using min_heap = priority_queue<T, vector<T>, greater<T>>;

typedef char* ptr;

//some useful functions as macro
// #define len(str) str.length() --> use std:: size() works on arrays, vectors, strings
#define all(a) a.begin(), a.end() 
#define allrev(a) a.rbegin(), a.rend()
#define endl "\n"
#define mp make_pair
#define pb push_back
#define eb emplace_back
#define mt make_tuple
#define fi first 
#define se second 

/*use stoll instead of stoi */

#define MIN(v) *min_element(all(v))
#define MAX(v) *max_element(all(v))
#define LB(c, x) distance((c).begin(), lower_bound(all(c), (x)))
#define UB(c, x) distance((c).begin(), upper_bound(all(c), (x)))
#define UNIQUE(x) sort(all(x)), x.erase(unique(all(x)), x.end()), x.shrink_to_fit()

// Random number generator (64-bit Mersenne Twister)
mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
#define UID(a, b) uniform_int_distribution<ll>((a), (b))(rng)

// Safe signed loop macros
#define ffor(i, a, b) for (ll i = (a); i < (b); ++i)
#define rfor(i, a, b) for (ll i = (a); i > (b); --i)

#define yes cout<<"YES\n"
#define no cout<<"NO\n"

/*______________________ COMMON FUNCTION DEFINATIONS _________________________*/

// use std::gcd(x,y) and std::lcm(x,y) -- feature from C++17
// ull lcm(ull x, ull y){return x*y/std::__gcd(x,y);} // LCM OF TWO NUMBERS using inbuilt function __gcd(x,y)

// This is a template function that takes in two arguments, a and b, and updates the value of a to be the minimum of the two. It returns true if a was updated, and false otherwise.
template<class T> bool umin(T& a, T b){return a>b?(a=b,1):0;}
// This is similar to umin, but updates a to be the maximum of the two values.
template<class T> bool umax(T& a, T b){return a<b?(a=b,1):0;}
// This find nCr 
template<typename T> T nCr(T n, T k){if (n < k){return 0;} k = min(k, n - k); T ans = 1; ffor(i, 1, k + 1){ans *= (n - i + 1), ans /= i;} return ans;}
template<typename T> //read an array of values 
void read(vector<T>& v) {for (auto& x : v) {cin >> x;}}
template<typename T> // print an array of values
void print(const vector<T>& v) {for (auto x : v) { cout << x << " ";} cout << endl;}

/*_________________________________ DEBUGGER ________________________________*/

void __print(int x) {cerr << x;}
void __print(long x) {cerr << x;}
void __print(long long x) {cerr << x;}
void __print(unsigned x) {cerr << x;}
void __print(unsigned long x) {cerr << x;}
void __print(unsigned long long x) {cerr << x;}
void __print(float x) {cerr << x;}
void __print(double x) {cerr << x;}
void __print(long double x) {cerr << x;}
void __print(char x) {cerr << '\'' << x << '\'';}
void __print(const char *x) {cerr << '\"' << x << '\"';}
void __print(const string &x) {cerr << '\"' << x << '\"';}
void __print(bool x) {cerr << (x ? "true" : "false");}

template<typename T, typename V>    // handles pair inside of a iterator
void __print(const pair<T, V> &x) {cerr << '{'; __print(x.first); cerr << ','; __print(x.second); cerr << '}';}
template <typename T>               // handles vector inside of iterator 
void __print(const vector<T>& v) {cerr << '[';for (auto it = v.begin(); it != v.end(); ++it) {if (it != v.begin()) cerr << ',';__print(*it);}cerr << ']';}
template <typename T>               // handles set inside of a iterator 
void __print(const set<T>& s) {cerr << '['; for (auto it = s.begin(); it != s.end(); ++it) {if (it != s.begin()) cerr << ',';__print(*it); }cerr << ']';}
template <typename T>               // handles multiset inside of a iterator 
void __print(const multiset<T>& ms) { cerr << '{'; for (auto it = ms.begin(); it != ms.end(); ++it) { if (it != ms.begin()) cerr << ','; __print(*it); } cerr << '}';}
template <typename T>               // handles unordered_set inside of a iterator 
void __print(const unordered_set<T>& us) { cerr << '{';  for (auto it = us.begin(); it != us.end(); ++it) { if (it != us.begin()) cerr << ','; __print(*it); } cerr << '}'; }
template <typename T>               // handles unordered_multiset inside of a iterator
void __print(const unordered_multiset<T>& ums) { cerr << '{'; for (auto it = ums.begin(); it != ums.end(); ++it) { if (it != ums.begin()) cerr << ','; __print(*it); } cerr << '}'; }

template<typename T>                // standard iterator
void __print(const T &x) {int f = 0; cerr << '{'; for (auto &i: x) cerr << (f++ ? "," : ""), __print(i); cerr << "}";}
void _do() {cerr << " \n";}

template <typename T, typename... V>
void _do(T t, V... v) {__print(t); if (sizeof...(v)) cerr << ", "; _do(v...);}

#ifndef ONLINE_JUDGE
#define dbg(...) cerr << __func__ << "(),line " << __LINE__ << ": " <<  #__VA_ARGS__ << " = "; _do(__VA_ARGS__);
#else
#define dbg(...)                    //arrays can't be debugged with this, use std::array instead
#endif

/*_______________________ CONSTANTS FREQUENTLY USED ________________________*/
const ll mod = 1'000'000'007;             // 10^9+7 (or 998'244'353)
const int inf = 1'000'000'000;            //1e9  
const ll INF = 1'000'000'000'000'000'000; //1e18 
const ld PI = 3.141592653589793238462;

/*______________________ MODULAR ARITHMETIC & COMBINATORICS __________________*/

ll mod_add(ll a, ll b, ll m = mod) { return ((a % m) + (b % m) + m) % m; }
ll mod_sub(ll a, ll b, ll m = mod) { return ((a % m) - (b % m) + m) % m; }
ll mod_mul(ll a, ll b, ll m = mod) { return ((a % m) * (b % m)) % m; }

ll power(ll base, ll exp, ll m = mod) {
    ll res = 1;
    base %= m;
    while (exp > 0) {
        if (exp & 1) res = mod_mul(res, base, m);
        base = mod_mul(base, base, m);
        exp >>= 1;
    }
    return res;
}

ll modInv(ll n, ll m = mod) { return power(n, m - 2, m); }
ll mod_div(ll a, ll b, ll m = mod) { return mod_mul(a, modInv(b, m), m); }

// Lazy precomputation for nCr_mod (only runs if you actually call nCr_mod!)
const int MAXN = 200'005;
vll fact(MAXN), invFact(MAXN);
bool fact_init = false;

void init_fact() {
    fact[0] = 1;
    ffor(i, 1, MAXN) fact[i] = mod_mul(fact[i - 1], i);
    invFact[MAXN - 1] = modInv(fact[MAXN - 1]);
    rfor(i, MAXN - 2, -1) invFact[i] = mod_mul(invFact[i + 1], i + 1);
    fact_init = true;
}

ll nCr_mod(ll n, ll r) {
    if (r < 0 || r > n) return 0;
    if (!fact_init) init_fact();
    return mod_mul(fact[n], mod_mul(invFact[r], invFact[n - r]));
}


/*________ ADDITIONAL FUNCTION DEFINATIONS NEEDED FOR CURRENT CODE ________*/ 



/*_________________________________WRITE YOUR CODE FOR EACH TEST CASE BELOW____________________________________*/

void test(){
    int n, x;
    cin >> n >> x;
    vector<int> a(n+1, 0);
    int minnum = INT_MAX;
    ffor(i, 1, n+1){
        cin >> a[i];
        minnum = min(minnum, a[i]);
    }
    
    ffor(i, 1, n+1){
      a[i] = a[i] - minnum;
    }
    
    dbg(a);
    string s="-";
    if(n==1) {
        cout << "-\n";
        return;
    }
    ll prev = a[1]%mod;
    ffor(i, 2, n+1){
      if(a[i] >= prev) {
        s+='-';
        prev = a[i]%mod;
      }
      else{
        ll prod = (1ll*(a[i]%mod) * (x%mod))%mod;
        ll sum = ((a[i]%mod) + (x%mod)) % mod;
        if(max(sum, prod) < prev){
          cout << -1 << endl;
          return;
        } 
        else{
          if(min(sum, prod) >= prev){
            if(min(sum, prod) == prod) s+='*';
            else s+='+';
          }else{
            if(max(sum, prod) == prod) s+='*';
            else s+='+';
          }
        }
      }
    } 

    cout << s << endl;
}

int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(NULL); cout.tie(NULL);

  int t = 1;//if test case is 1 only please comment out cin statement below
  cin >> t;
  auto t1 = std::chrono::high_resolution_clock::now();
  int temp = t;
  while(t--){
#ifndef ONLINE_JUDGE
    cout << "_____ TEST CASE #" << temp-t << " _____" << endl;
#endif
    test();
  }
  auto t2 = std::chrono::high_resolution_clock::now();

#ifndef ONLINE_JUDGE
  std::chrono::duration<double, std::milli> ms_double = t2 - t1;
  cout << ms_double.count() << "ms\n";
#endif
  return 0;
}



