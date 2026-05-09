#include "structs.h"

// Şehirleri takip etmek için bir liste
City* cityList[20];
int totalCities = 0;

// 1. Yeni Şehir Ekleme
City* addCity(char* name) {
    City* newCity = (City*)malloc(sizeof(City));
    strcpy(newCity->name, name);
    newCity->neighbors = NULL;
    newCity->visited = 0; // Başlangıçta ziyaret edilmedi
    cityList[totalCities++] = newCity;
    return newCity;
}

// 2. İki Şehir Arasında Yol Oluşturma (Çift Yönlü)
void addRoute(City* src, City* dest) {
    // src'den dest'e yol
    CityNeighbor* n1 = (CityNeighbor*)malloc(sizeof(CityNeighbor));
    n1->city = dest;
    n1->next = src->neighbors;
    src->neighbors = n1;

    // dest'ten src'ye yol (Lojistik ağları genelde çift yönlüdür)
    CityNeighbor* n2 = (CityNeighbor*)malloc(sizeof(CityNeighbor));
    n2->city = src;
    n2->next = dest->neighbors;
    dest->neighbors = n2;
}

// 3. BFS (Genişlik Öncelikli Arama) Algoritması
//  (...09) gereği bu algoritma zorunludur.
void bfs(City* startNode) {
    if (startNode == NULL) return;

    // Tüm şehirlerin ziyaret durumunu sıfırla
    for (int i = 0; i < totalCities; i++) {
        cityList[i]->visited = 0;
    }

    // Basit bir Kuyruk (Queue) yapısı (BFS için şarttır)
    City* queue[20];
    int head = 0, tail = 0;

    // Başlangıç düğümünü işaretle ve kuyruğa ekle
    startNode->visited = 1;
    queue[tail++] = startNode;

    printf("\n--- LOJISTIK AGI BFS GEZINMESI ---\n");

    while (head < tail) {
        // Kuyruktan çıkar
        City* current = queue[head++];
        printf("Sehir Ziyaret Edildi: %s\n", current->name);

        // Komşularına bak
        CityNeighbor* temp = current->neighbors;
        while (temp != NULL) {
            if (temp->city->visited == 0) {
                temp->city->visited = 1;
                queue[tail++] = temp->city; // Ziyaret edilmeyeni kuyruğa at
            }
            temp = temp->next;
        }
    }
    printf("----------------------------------\n");
}
