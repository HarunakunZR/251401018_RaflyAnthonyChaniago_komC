#include <iostream>
#include <vector>
using namespace std;

// fungsi sesuai soal
int nilaiTerbesar(vector<int> nilai) {
    int max = nilai[0];

    for (int i = 1; i < nilai.size(); i++) {
        if (nilai[i] > max) {
            max = nilai[i];
        }
    }

    return max;
}

int main() {
    vector<int> nilai;
    int n, x;

    cout << "Masukkan jumlah data: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Masukkan nilai ke-" << i + 1 << ": ";
        cin >> x;
        nilai.push_back(x);
    }

    cout << "Nilai terbesar = " << nilaiTerbesar(nilai) << endl;

    return 0;
}