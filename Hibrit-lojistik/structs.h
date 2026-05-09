#ifndef structs_h
#define structs_h

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// PAKET YAPISI (Hash Table için)
typedef struct Package {
    long long package_id;
    char destination[50];
    struct Package* next; // Senin numaran 9 olduğu için: ZİNCİRLEME (Chaining)
} Package;

// ŞEHİR YAPISI (Graf için)
typedef struct City {
    char name[50];
    struct CityNeighbor* neighbors;
    int visited; // BFS sırasında kullanacağız
} City;

// BAĞLANTI YAPISI (Yollar için)
typedef struct CityNeighbor {
    struct City* city;
    struct CityNeighbor* next;
} CityNeighbor;

#endif
