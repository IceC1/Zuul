#include<iostream>
#include<vector>
#include<cstring>
#include"room.h"

using namespace std;

Room::Room(char* t) {
  ti = t;
}

Room::~Room() {
  delete diradj;
}

char* Room::Print()const{
  cout << ti << endl;
  cout << "Exits: ";
  for (char* dir:diradj) {
    cout << dir << " ";
  }
}

char* Room::GetT()const{
  return ti;
}

char* Room::OutE()const{
  cout << "Exits: ";
  for (dir:diradj) {
    cout <<
}
  
void Room::SetA(Room* r, char* d) {
  adj.push_back(r);
  diradj.push_back(d);
}

Room* Room::GetA(char* dir)const{
  auto it = find(diradj.begin(), diradj.end(), dir);
  if (it != diradj.end()) {
    int i = distance(diradj.begin(), it);
  }
  else {
    return nullptr;
  }
  return adj[i];
}

