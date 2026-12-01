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
vector<ll> yourfriendlyneighbour_prefixsumcreator(vector<ll> input){
    vector<ll> prefix_sum(input.size()+1);
    prefix_sum.at(0) = 0;
    for(ll i = 0; i < input.size(); i++){
        prefix_sum.at(i+1) = prefix_sum.at(i) + input.at(i);  
    }
    return prefix_sum;
}
int main(){
    ll _;
    cin >> _;
    while(_--){
        ll a, b, c;
        cin >> a >> b >> c; 
        vector<ll> pragas(a);
        for(ll i = 0; i < a; i++){
            ll value;
            cin >> value;
            pragas.at(i) = value;
        }
        sort(pragas.begin(), pragas.end());
        vector<ll> pragas_sorted = yourfriendlyneighbour_prefixsumcreator(pragas);
        ll counter = 0;
        ll pointer = 0;
        while(pointer < pragas_sorted.size() - 1){
            ll boundary_b = min(static_cast<ll>(pragas_sorted.size()-1), pointer + b);
            if(((pragas_sorted.at(boundary_b) - pragas_sorted.at(pointer)) < c) && (pointer + b) < (pragas_sorted.size())){
                counter += c;
                pointer += b;
            } else{
                ll boundary_1 = min(pointer+1, static_cast<ll>(pragas_sorted.size()-1));
                counter += pragas_sorted.at(boundary_1) - pragas_sorted.at(pointer);
                pointer++;
            }
        }
        cout << counter << endl;
    }
    exit(0);
}
void r(){
    
}