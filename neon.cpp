#include <iostream>
using namespace std;

int main() {
    int n, kuadrat, jumlah = 0;

    cout << "Masukkan sebuah angka: ";
    cin >> n;

    kuadrat = n * n;

    while(kuadrat > 0){
        jumlah += kuadrat % 10;
        kuadrat /= 10;
    }


    if(jumlah == n)
        cout << "ANGKA NEON" << endl;
    else
        cout << "BUKAN ANGKA NEON" << endl;

    return 0;
}