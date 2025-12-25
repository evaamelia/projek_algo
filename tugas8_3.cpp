#include <iostream>
using namespace std;
void insertionSort(int data[], int jumData){
for(int i = 1; i < jumData; i++){
    int key = data[i];
    int j = i - 1;

    while(j >= 0 && data[j] > key){
        data[j + 1] = data[j];
        j--;
    }
    data[j + 1] = key;
}
}
int main(){
    int jumData;
    
    cout << "Masukkan jumlah elemen array: ";
    cin >> jumData;

    int data[jumData];

    cout << "Masukkan elemen array:\n";
    for(int i = 0; i < jumData; i++){
        cin >> data[i];
    }

    cout << "Data sebelum diurutkan: " << endl;
    for ( int i = 0; i < jumData; i++)
    cout << data[i] << " "; cout << endl;

    //Insertion short
    insertionSort(data, jumData);
    
    cout << "Data setelah diurutkan (Ascending): " <<endl; 
    for ( int i = 0; i < jumData; i++)
    cout << data[i] << " "; cout << endl;
    return 0;
}