#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Masukkan jumlah data nilai siswa: ";
    cin >> n;

    int nilai[n];
    cout << "Masukkan nilai siswa: ";
    for (int i = 0; i < n; i++) {
        cout << "Nilai ke-" << i+1 << ": ";
        cin >> nilai[i];
    }

    cout << "Proses Selection Sort ";

    for (int i = 0; i < n-1; i++) {
        int minIndex = i;
        for (int j = i+1; j < n; j++) {
            if (nilai[j] < nilai[minIndex]) {
                minIndex = j;
            }
        }
        int temp = nilai[i];
        nilai[i] = nilai[minIndex];
        nilai[minIndex] = temp;

        cout << "Iterasi ke-" << i+1 << ": ";
        for (int k = 0; k < n; k++) {
            cout << nilai[k] << " ";
        }
        cout << endl;
    }

    cout << " Hasil Akhir (Data Terurut) ";
    for (int i = 0; i < n; i++) {
        cout << nilai[i] << " ";
    }
    cout << endl;

    return 0;
}