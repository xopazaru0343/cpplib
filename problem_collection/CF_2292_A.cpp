#include <bits/stdc++.h>
using namespace std;

#define endl '\n';
typedef long long ll;

ll lcm(ll a, ll b){
    return (a*b) / gcd(a, b);
}

ll gcd(ll a, ll b){
    ll temp;
    if (b==0){
        temp = a;
    } else temp = gcd(b, a % b);
    return temp;
}

int main(){
    ll _;
    cin >> _;
    while(_--){
        ll a, b, c;
        cin >> a >> b >> c; 
        ll counter = 0;
        vector<pair<ll, ll>> bolineos(a);
        for(ll i = 0; i < a; i++){
            ll mod1 = (b * (i+1) % a);
            ll mod2 = (c * (i+1) % a);
            if(bolineos.at(mod1).first == 0) bolineos.at(mod1).first++;
            if(bolineos.at(mod2).second == 0) bolineos.at(mod2).second++;
        }
        for(ll i = 0; i < a; i++){
            if(bolineos.at(i).first == 1 && bolineos.at(i).second == 1) counter++;
        }
        cout << counter << endl;
    }
    exit(0);
}
void r(){
    
}