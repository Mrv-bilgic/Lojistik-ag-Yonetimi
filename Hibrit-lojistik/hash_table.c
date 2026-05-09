#include "structs.h"

#define TABLE_SIZE 10
Package* hashTable[TABLE_SIZE] = {NULL};

// TIP B: Katlama (Folding) Metodu
int hashFunction(long long id) {
    int sum = 0;
    while (id > 0) {
        sum += (id % 1000); // ID'yi 3'erli gruplayıp topluyoruz (125+050+009)
        id /= 1000;
    }
    return sum % TABLE_SIZE;
}

// PAKET EKLEME (Chaining ile)
void insertPackage(long long id, char* dest) {
    int index = hashFunction(id);
    Package* newPkg = (Package*)malloc(sizeof(Package));
    
    // --- KRİTİK KONTROL MEKANİZMASI ---
    if (newPkg == NULL) {
        printf("HATA: Bellek tahsis edilemedi (Memory Allocation Failed)!\n");
        return; // Programın çökmesini engeller
    }
    // ----------------------------------

    newPkg->package_id = id;
    strcpy(newPkg->destination, dest);
    
    // Yeni paketi zincirin başına ekle (O(1) karmaşıklığında)
    newPkg->next = hashTable[index];
    hashTable[index] = newPkg;
}
