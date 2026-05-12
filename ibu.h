#ifndef IBU_H
#define IBU_H
#include <iostream>
#include <vector>
using namespace std;

class ibu {
public:
    string nama;
    vector<anak*> daftarAnak;
    
    ibu(string pNama) : nama(pNama) {
        cout << "Ibu \"" << nama << "\" ada\n";
    }
    
    ~ibu() {
        cout << "Ibu \"" << nama << "\" tidak ada\n";
    }
    void tambahAnak(anak*);
    void cetakAnak();
};
void ibu::tambahAnak(anak* pAnak) {
    daftarAnak.push_back(pAnak);
}
void ibu::cetakAnak() {
    cout << "Daftar anak dari Ibu \"" << nama << "\":\n";
    for (size_t i = 0; i < daftarAnak.size(); ++i) {
        cout << "- " << daftarAnak[i]->nama << "\n";
    }
    cout << endl;
}
#endif