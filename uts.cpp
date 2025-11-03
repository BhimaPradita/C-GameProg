#include <iostream> 
#include <vector>
#include <ctime>

using namespace std; 

int acak(int angka); 
void tampilItem(const vector<string> item); 
void gachaArmor(vector<string>& item, vector<string> pool); 
void deleteItem(vector<string>& item); 

int main() 
{ 
    srand(time(0)); 
    char pilihan = ' '; 
    char ulang = 'y'; 
    vector<string> myitem {}; 
    vector<string> poolHelmet {"Leather Helmet", "Copper Helmet", "Iron Helmet", "Gold Helmet","Diamond Helmet"}; 
    vector<string> poolChestplate {"Leather Chestplate", "Copper Chestplate", "Iron Chestplate", "Gold Chestplate","Diamond Chestplate"}; 
    vector<string> poolLegging {"Leather Legging", "Copper Legging", "Iron Legging", "Gold Legging","Diamond Legging"}; 
    vector<string> poolBoot {"Leather Boot", "Copper Boot", "Iron Boot", "Gold Boot","Diamond Boot"};
    
    while (ulang == 'y') 
    { 
        cout << "Menu : " << endl; 
        cout << "1. Tampil item" << endl; 
        cout << "2. Gacha Armor" << endl; 
        cout << "3. Delete item" << endl; 
        cout << "4. Exit" << endl; 
        cout << "Pilihan anda (1/2/3/4) : "; 
        cin >> pilihan; 
        
        switch (pilihan) 
        { 
            case '1': 
            { 
                tampilItem(myitem); 
                break; 
            } 
            case '2': 
            {
                cout << "Armor apa yang ingin kamu gacha ??" << endl;
                cout << "1. Helmet" << endl;
                cout << "2. Chestplate" << endl;
                cout << "3. Legging" << endl;
                cout << "4. Boot" << endl;
                cout << "Pilihan anda (1/2/3/4) : "; 
                cin >> pilihan;

                switch (pilihan)
                {
                    case '1':
                    {
                        gachaArmor(myitem, poolHelmet);
                        break; 
                    }
                    case '2':
                    {
                        gachaArmor(myitem, poolChestplate);
                        break; 
                    }
                    case '3':
                    {
                        gachaArmor(myitem, poolLegging);
                        break; 
                    }
                    case '4':
                    {
                        gachaArmor(myitem, poolBoot);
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
            case '3': 
            { 
                deleteItem(myitem); 
                break; 
            } 
            case '4': 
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
    vector<string>::const_iterator penunjuk; 

    if (item.empty()) {
        cout << "Inventory kosong." << endl;
        return;
    }
    
    for (penunjuk = item.begin();penunjuk != item.end(); ++penunjuk) 
    { 
        cout << *penunjuk << endl; 
    } 
} 

void gachaArmor(vector<string>& item, vector<string> pool) 
{ 
    int itemPilihan = acak(pool.size()); 
    cout << pool[itemPilihan] << " added."<< endl; 
    item.push_back(pool[itemPilihan]); 
} 

void deleteItem(vector<string>& item) 
{ 
    int hapus = 0; 
    cout << "Hapus item ke - "; 
    cin >> hapus; 
    item.erase(item.begin() + (hapus-1));; 
}