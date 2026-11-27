#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> daftarLagu = {
        "Ini Abadi", "Monokrom"
    };

    cout << daftarLagu[0] << endl;

    daftarLagu.insert(daftarLagu.begin() + 1, "everything u are");
    daftarLagu.push_back("Aitakatta");

    cout << "Setelah ditambah: ";

    for (const string& item : daftarLagu) {
        cout << item << " ";
    }

    cout << endl;

    daftarLagu.erase(daftarLagu.begin());

    cout << "Setelah dihapus: ";

    for (const string& item : daftarLagu) {
        cout << item << " ";
    }

    cout << endl;

    return 0;
}
