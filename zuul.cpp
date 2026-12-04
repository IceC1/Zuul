/*
Elijah Chan 11/19/2026
Text-based adventure game like Zuul.
*/
#include<iostream>
#include<cstring>
#include<vector>
#include"room.h"

using namespace std;

void init_rooms(vector<Room*> &rs, vector<Item*> &items, char dirv[][40], char dirh[][40]) {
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
  char in[10];
  bool playing = true;
  char dirv[2][40] = {"north", "south"};
  char dirh[2][40] = {"east", "west"};
  Item* item;
  
  init_rooms(rs, inv, dirv, dirh);
  current = rs[0];
  
  while(playing) {
    current->Print();
    cin >> in;

    next = current->GetA(in);
    if(next != nullptr) {
      current = next;
    }
    else if(!strcmp(in, "quit")) {
      playing = false;
    }
    else if(!strcmp(in, "take")) {
      cout << endl << "What are you picking up?: ";
      cin >> in;
      item = current->Pick(in);
    }
    else if(!strcmp(in, "place")) {
      cout << endl << "What are you placing?: ";
      cin >> in;
      for(int i = 0; i < inv.size(); i++) {
	if(!strcmp(in, inv[i])) {
	  item = inv[i];
	  inv.erase(inv.begin() + i);
	  current->Place(item);
	}
      }
    }
    else if(!strcmp(in, "inv")) {
      for(Item* item:inv) {
	cout << item->Name() << endl;
      }
    }
  }
}




