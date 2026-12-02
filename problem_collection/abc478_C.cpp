//n² teorico
//percorrer todos os elementos fora do intervalo testando todos os intervalos
//se conseguir, sortar os elementos dentro do intervalo
//acho que é O(n² + n² + n?) dor de cabeça de pensar

#include <bits/stdc++.h>
using namespace std;

#define endl '\n';
typedef long long ll;

int main(){
    ll n, k;
    cin >> n >> k;
    vector<ll> A(n);
    for(int i = 0; i < n; i++){
        ll value;
        cin >> value;
        A[i] = value;
    }
    
    exit(0);
}