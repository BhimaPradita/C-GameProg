#include <iostream> 
#include <vector>
#include <ctime>

using namespace std; 

const string reset = "\033[0m"; // berasal dari ANSI escape codes
const string cyan  = "\033[96m";
const string green = "\033[92m";
const string red   = "\033[91m";
const string yellow = "\033[93m";

bool cekSudahAmbil = false; // untuk cek ambil free item

int acak(int angka); 
void tampilItem(const vector<string> item); 
void gratisItem(vector<string>& item, vector<string> free);
void gachaArmor(vector<string>& item, vector<string> pool); 
void deleteItem(vector<string>& item); 

int main() 
{ 
    srand(time(0)); 
    char pilihan = ' '; 
    char ulang = 'y'; 
    vector<string> myItem {};
    vector<string> freeItem {"Regular Sword", "Broken Shield"};
    vector<string> poolHelmet {"Leather Helmet", "Copper Helmet", "Iron Helmet", "Gold Helmet","Diamond Helmet"}; 
    vector<string> poolChestplate {"Leather Chestplate", "Copper Chestplate", "Iron Chestplate", "Gold Chestplate","Diamond Chestplate"}; 
    vector<string> poolLegging {"Leather Legging", "Copper Legging", "Iron Legging", "Gold Legging","Diamond Legging"}; 
    vector<string> poolBoot {"Leather Boot", "Copper Boot", "Iron Boot", "Gold Boot","Diamond Boot"};
    
    while (ulang == 'y') 
    { 
        cout << cyan;
        cout << "\n====================================\n";
        cout << "        GAME INVENTORY MENU  \n";
        cout << "====================================\n" << reset;

        cout << green << "1. " << reset << "Tampil Item\n";
        cout << green << "2. " << reset << "Ambil Free Item\n";
        cout << yellow << "3. " << reset << "Gacha Armor\n";
        cout << yellow << "4. " << reset << "Delete Item\n";
        cout << red   << "5. " << reset << "Exit\n";

        cout << cyan << "------------------------------------\n" << reset;
        cout << "Pilihan anda (1/2/3/4/5) : "; 
        cin >> pilihan; 
        
        switch (pilihan) 
        { 
            case '1': 
            { 
                tampilItem(myItem); 
                break; 
            } 
            case '2': 
            { 
                gratisItem(myItem, freeItem); 
                break; 
            } 
            case '3': 
            {
                cout << "\n";
                cout << "Armor apa yang ingin kamu gacha ??" << endl;
                cout << "1. Helmet" << endl;
                cout << "2. Chestplate" << endl;
                cout << "3. Legging" << endl;
                cout << "4. Boot" << endl;
                cout << "Pilihan anda (1/2/3/4) : "; 
                cin >> pilihan;
                cout << "\n";

                switch (pilihan)
                {
                    case '1':
                    {
                        gachaArmor(myItem, poolHelmet);
                        break; 
                    }
                    case '2':
                    {
                        gachaArmor(myItem, poolChestplate);
                        break; 
                    }
                    case '3':
                    {
                        gachaArmor(myItem, poolLegging);
                        break; 
                    }
                    case '4':
                    {
                        gachaArmor(myItem, poolBoot);
                        break; 
                    }
                    default: 
                    { 
                        cout << "error !" << endl; 
                        break; 
                    } 
                }
                break; 
            } 
            case '4': 
            { 
                deleteItem(myItem); 
                break; 
            } 
            case '5': 
            { 
                cout << "bye !" << endl; 
                exit(0); 
                break; 
            } 
            default: 
            { 
                cout << "error !" << endl; 
                break; 
            } 
        } 
        
        cout << "Input lagi (y/n) ? "; 
        cin >> ulang; 
    } 
    
    cout << "bye!" << endl; 
    return 0; 
} 

int acak(int angka) 
{ 
    int hasil_acak = rand() % angka; 
    return hasil_acak; 
} 

void tampilItem(const vector<string> item) 
{ 
    if (item.empty()) {
        cout << red << "\n====================================\n";
        cout << "        INVENTORY MASIH KOSONG      \n";
        cout << "====================================\n\n" << reset;
        return;
    }
    
    vector<string>::const_iterator penunjuk; 

    cout << cyan <<"\n====================================\n";
    cout << "          INVENTORY ITEM          \n";
    cout << "====================================\n" << reset;

    int nomor = 1;

    for (penunjuk = item.begin();penunjuk != item.end(); ++penunjuk) 
    { 
        cout << nomor << ". " <<*penunjuk << endl; 
        nomor++;
    }

    cout << cyan << "====================================\n\n" << reset;
}

void gratisItem(vector<string>& item, vector <string> free)
{
    cout << cyan;
    cout << "\n====================================\n";
    cout << "          FREE ITEM EVENT        \n";
    cout << "====================================\n" << reset;

    
    if (cekSudahAmbil)
    {
        cout << red << "Semua item gratis sudah \ndiambil sebelumnya!" << reset << endl;
    }
    
    if (!cekSudahAmbil)
    {
        cout << yellow << "Kamu mendapatkan item berikut:\n\n" << reset;
        for (string f : free) // f untuk menyimpan nilai vector
        {
            cout << green << " --> " << reset << f << "  " << yellow << "(added)" << reset << endl;
            item.push_back(f);
            cekSudahAmbil = true;
        }
    }


    cout << cyan << "====================================\n\n" << reset;
}

void gachaArmor(vector<string>& item, vector<string> pool) 
{ 
    int itemPilihan = acak(pool.size()); // variable itemPilihan untuk menyimpan angka random dari 
    cout << pool[itemPilihan] << " added."<< endl; // hasil acak, yang nanti digunakan disini
    item.push_back(pool[itemPilihan]); 
} 

void deleteItem(vector<string>& item) 
{
    cout << cyan;
    cout << "\n====================================\n";
    cout << "            DELETE ITEM        \n";
    cout << "====================================\n" << reset;

    if (item.empty()) {
        cout << "Inventory kosong, \ntidak ada yang bisa dihapus." << endl;
        cout << cyan << "====================================\n\n" << reset;
        return;
    }

    int hapus = 0; 
    cout << "Hapus item ke - "; 
    cin >> hapus; 

    if (cin.fail()) {
        cin.clear();           // reset error state
        cin.ignore(1000, '\n'); // buang input salah
        cout << "Input tidak valid." << endl;
        cout << cyan << "====================================\n\n" << reset;
        return;
    }

    if (hapus < 1 || hapus > item.size()) {
        cout << "Nomor tidak ada di inventory." << endl;
        cout << cyan << "====================================\n\n" << reset;
        return;
    }

    string namaItem = item[hapus - 1]; // nyimpen namaItem
    cout << "Menghapus item : " << namaItem << endl;
    item.erase(item.begin() + (hapus-1));
    cout << cyan << "====================================\n\n" << reset;
}