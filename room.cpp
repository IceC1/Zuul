#include<iostream>
#include<vector>
#include<cstring>
#include<algorithm>
#include"room.h"

using namespace std;

Room::Room(char* t) {
  strcpy(ti, t);
}

void Room::Print()const{
  cout << ti << endl;
  cout << "Exits: ";
  for (char* dir:diradj) {
    cout << dir << " ";
  }
}
 
void Room::SetA(Room* r, char* d) {
  char dir[10];
  strcpy(dir, d);
  adj.push_back(r);
  diradj.push_back(dir);
}

Room* Room::GetA(char* dir)const{
  int i = 0;
  auto it = find(diradj.begin(), diradj.end(), dir);
  if (it != diradj.end()) {
    i = distance(diradj.begin(), it);
  }
  else {
    return nullptr;
  }
  return adj[i];
}

