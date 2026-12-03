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
    vector<ll> copy = A;
    sort(copy.begin(), copy.end());
    ll counter = 0;
    ll pointer = 0;
    ll first = 0;
    ll last = 0;
    while(pointer < A.size()){
        if(A.at(pointer) != copy.at(pointer)){
            counter++;
            if(first == 0){
                first = pointer;
            } else{
                last = pointer;
            }
        }
        pointer++;
    }
    bool possible = (counter <= k && last-first<k);

    if(possible){
        cout << "Yes";
    } else{
        cout << "No";
    }
    exit(0);
}