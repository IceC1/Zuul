#include<iostream>
#include<vector>
#include<cstring>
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
  cout << endl;
  cout << "Items: ";
  for (Item* item:items) {
    cout << item->Name() << " ";
  }
}
 
void Room::SetA(Room* r, char* d) {
  adj.push_back(r);
  diradj.push_back(d);
}

Room* Room::GetA(char* dir){

  for(int i = 0; i < diradj.size(); i++) {
    if(!strcmp(diradj[i], dir)) {
      return adj[i];
    }
  }
  return nullptr;
}

void Room::Place(Item* item) {
  items.push_back(item);
}

Item* Room::Pick(char* item) {
  Item* it;
  cout << "Exits: ";
  for (char* dir:diradj) {
    cout << dir << " ";
  }
  cout << endl;
  
  for(int i = 0; i < items.size(); i++) {
    if(!strcmp(item, items[i]->Name())) {
      it = items[i];
      items.erase(items.begin() + i);
      return it;
    }
  }
  return nullptr;
}


      
