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

        cout<< nama <<endl;
        cout<< NIM <<endl;
        cout<< prodi <<endl;
        cout<< IPK <<endl;
    }
};

int main()
{
    Mahasiswa mahasiswa1 = Mahasiswa("Riku", "25110011001", "Sastra Jawa", 3.33);   
    return 0;
}
