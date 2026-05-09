#include "structs.h"

// Diğer dosyalardaki fonksiyonları burada tanıtıyoruz
extern Package* hashTable[];
void insertPackage(long long id, char* dest);

void printMemoryReport() {
    printf("\n--- BELLEK (RAM) IZLEME TABLOSU ---\n");
    for (int i = 0; i < 10; i++) {
        Package* temp = hashTable[i];
        while (temp) {
            // %p ile bellek adresini, %lld ile ID'yi yazdırıyoruz
            printf("Index [%d] | ID: %lld | Adres: %p | Next: %p\n",
                    i, temp->package_id, (void*)temp, (void*)temp->next);
            temp = temp->next;
        }
    }
}

int main() {
    // 5 Veri Girişi
    insertPackage(125050009, "Istanbul");
    insertPackage(125050509, "Ankara"); // Çakışma olsun diye seçildi
    insertPackage(125050111, "Izmir");
    insertPackage(125050222, "Bursa");
    insertPackage(125050333, "Antalya");

    printMemoryReport();
    
    return 0;
}
