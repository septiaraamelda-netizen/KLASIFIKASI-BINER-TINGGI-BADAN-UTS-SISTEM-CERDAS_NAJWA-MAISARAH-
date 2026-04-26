#include <iostream>
using namespace std;

// fungsi klasifikasi
int klasifikasi(int tinggi_badan) {
    if (tinggi_badan >= 165) {
        return 1; // tinggi
    } else {
        return 0; // pendek
    }
}

int main() {
    // data tinggi
    int tinggi[] = {150, 160, 170, 180, 155, 165, 175};
    int n = 7;

    // proses klasifikasi
    for (int i = 0; i < n; i++) {
        int hasil = klasifikasi(tinggi[i]);

        cout << "Tinggi: " << tinggi[i] << " -> ";
        if (hasil == 1) {
            cout << "Tinggi" << endl;
        } else {
            cout << "Pendek" << endl;
        }
    }

    return 0;
}