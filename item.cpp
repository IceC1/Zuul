#include<iostream>
#include<vector>
#include<cstring>
#include"item.h"

using namespace std;

Item::Item(char* n) {
  strcpy(name, n);
}

char* Item::Name() {
  return name;
}
