#include <iostream>
using namespace std;

class Mahasiswa {
    public:
    string nama;
    string NIM;
    string prodi;
    double IPK;

    Mahasiswa(string inputNama, string inputNIM, string inputProdi, double inputIPK) {
        Mahasiswa::nama = inputNama;
        Mahasiswa::NIM = inputNIM;
        Mahasiswa::prodi = inputProdi;
        Mahasiswa::IPK = inputIPK;
    }

    void tampilkanData() 
    {
        cout<< nama <<endl;
        cout<< NIM <<endl;
        cout<< prodi <<endl;
        cout<< IPK <<endl;
    }

    void ubahNama(const char* namaBaru) {
        cout<<namaBaru<<endl;
        cout<< *namaBaru<<endl;
        cout<< &namaBaru;
        nama = namaBaru;
    }

    string getProdi() {
        return prodi;
    }

    double katrolIPK (const double &nilaiMasukan) {
        cout << endl<< nilaiMasukan<<endl;
        cout << &nilaiMasukan<<endl;
        return IPK = IPK + nilaiMasukan;
    }
};

int main()
{
    Mahasiswa mahasiswa1 = Mahasiswa("Riku", "25110011001", "Sastra Jawa", 3.33);   
    // mahasiswa1.tampilkanData();
    mahasiswa1.ubahNama("Cihuy");
    const int &tes = 0.33;
    cout <<&tes;
    mahasiswa1.katrolIPK(0.33);
    // mahasiswa1.katrolIPK(-1.33);
    // mahasiswa1.tampilkanData();
    return 0;
}
