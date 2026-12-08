/*
Elijah Chan 11/19/2026
Text-based adventure game like Zuul.
*/
#include<iostream>
#include<cstring>
#include<vector>
#include"room.h"

using namespace std;

void init_rooms(vector<Room*> &rs) {
  char dirv[2][40] = {"north", "south"};
  char dirh[2][40] = {"east", "west"};

  char titles[][40] = {
    "room 1", 
    "room 2"
  };
  
  char names[][20] = {
    "item 1",
    "item 2"
  };
  
  for (int i = 0; i < 2; i++) {
    rs.push_back(new Room(titles[i]));
  }

  

  rs[0]->Place(new Item(names[1]));
  rs[1]->Place(new Item(names[0]));
  rs[0]->SetA(rs[1], dirv[0]);
  rs[1]->SetA(rs[0], dirv[1]);
}

int main() {
  vector<Room*> rs;
  vector<Item*> inv;
  Room* current;
  Room* next;
  char in[20];
  bool playing = true;
  Item* item;
  
  init_rooms(rs);
  current = rs[0];
  
  while(playing) {
    current->Print();
    cin.getline(in, 20);
    next = current->GetA(in);
    if(next != nullptr) {
      current = next;
    }
    else if(!strcmp(in, "quit")) {
      playing = false;
    }
    else if(!strcmp(in, "take")) {
      cout << "What are you picking up?: ";
      cin.getline(in, 20);
      item = current->Pick(in);
      inv.push_back(item);
    }
    else if(!strcmp(in, "place")) {
      cout << endl << "What are you placing?: ";
      cin.getline(in, 20);
      for(int i = 0; i < inv.size(); i++) {
	if(!strcmp(in, inv[i]->Name())) {
	  item = inv[i];
	  inv.erase(inv.begin() + i);
	  current->Place(item);
	}
      }
    }
    else if(!strcmp(in, "inv")) {
      if(inv.size() > 0) {
	cout << "Inventory: ";
	for(Item* item:inv) {
	  cout << item->Name() << " " << endl;
	}
      }
      else {
	cout << "empty";
      }
    }
  }
}
