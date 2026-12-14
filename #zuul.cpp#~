/*
Elijah Chan 11/19/2026
Text-based adventure game like Zuul.
*/
#include<iostream>
#include<cstring>
#include<vector>
#include"room.h"

using namespace std;

void init_rooms(vector<Room*> &rs, char dirv[2][40], char dirh[2][40]) {
  
  char titles[][100] = {
    "You find yourself in the atrium of a library, the walls covered in shelves upon shelves reaching towards the sky. You gaze up at the stained glass dome portraying the founding of the library, glowing with ineffable beauty.(0)",
    "You find yourself in the (1)"
    "You find yourself in the (2)",
    "3",
    "You walk into the historical section of the library with a breathtakingly ornamented timeline of the world on the ceiling, spanning the length of the room. The shelves around you are sectioned by area and era and the shelves hold many original texts, scrolls, and tablets. (4)",
    "5",
    "You (6)",
    " 7",
    "You walk into (8)",
    "9",
    "You find yourself in the library's display room with all manner of rare tomes and exotic items in the 10",
    "(11)",
    "You find yourself in the library's coatroom with garments from every corner of the world hanging from the walls and every manner of odd curiosities lining the cubbies. (12)",
    "You find yourself in the entrance to the library with graceful arches outlining a massive door and a myriad of carvings inlaid into the marbled walls. (13)",
    "You find yourself on the apex of the skylight the image in the glass beneath your feet distorted from the other side but still beautiful.(14)",
    "You find yourself on the balcony of the library overlooking a glittering ocean. (15)",
    "You find yourself in the storeroom of the library, towering stacks of books looming over you and the more delicate and precious literature kept safely aside. (16)"
  };
  
  char names[][20] = {
    "item 1",
    "item 2",
    "item 3",
    "item 4",
    "item 5"
  };
  
  for (int i = 0; i < 17; i++) {
    rs.push_back(new Room(titles[i]));
  }


  rs[0]->SetA(rs[8], dirv[0]);  rs[8]->SetA(rs[0], dirv[1]);
  rs[0]->SetA(rs[2], dirh[0]);  rs[2]->SetA(rs[0], dirh[1]);
  rs[0]->SetA(rs[4], dirv[1]);  rs[4]->SetA(rs[0], dirv[0]);
  rs[0]->SetA(rs[6], dirh[1]);  rs[6]->SetA(rs[0], dirh[0]);
  rs[1]->SetA(rs[8], dirh[1]);  rs[8]->SetA(rs[1], dirh[0]);
  rs[1]->SetA(rs[2], dirv[1]);  rs[2]->SetA(rs[1], dirv[0]);
  rs[2]->SetA(rs[10], dirh[0]);  rs[10]->SetA(rs[2], dirh[1]);
  rs[2]->SetA(rs[3], dirv[1]);  rs[3]->SetA(rs[2], dirv[0]);
  rs[3]->SetA(rs[4], dirh[1]);  rs[4]->SetA(rs[3], dirh[0]);
  rs[4]->SetA(rs[11], dirv[1]);  rs[11]->SetA(rs[4], dirv[0]);
  rs[4]->SetA(rs[5], dirh[1]);  rs[5]->SetA(rs[4], dirh[0]);
  rs[5]->SetA(rs[6], dirv[0]);  rs[6]->SetA(rs[5], dirv[1]);
  rs[6]->SetA(rs[12], dirh[1]);  rs[12]->SetA(rs[6], dirh[0]);
  rs[6]->SetA(rs[7], dirv[0]);  rs[7]->SetA(rs[6], dirv[1]);
  rs[7]->SetA(rs[8], dirh[0]);  rs[8]->SetA(rs[7], dirh[1]);
  rs[8]->SetA(rs[9], dirv[0]);  rs[9]->SetA(rs[8], dirv[1]);
  rs[9]->SetA(rs[14], dirv[0]); rs[14]->SetA(rs[9], dirv[1]);
  rs[10]->SetA(rs[15], dirh[0]); rs[15]->SetA(rs[10], dirh[1]);
  rs[11]->SetA(rs[16], dirv[1]); rs[16]->SetA(rs[11], dirv[0]);
  rs[12]->SetA(rs[13], dirh[1]);  rs[13]->SetA(rs[12], dirh[0]);
  
  rs[0]->Place(new Item(names[0]));
  rs[13]->Place(new Item(names[1]));
  rs[14]->Place(new Item(names[2]));
  rs[15]->Place(new Item(names[3]));
  rs[16]->Place(new Item(names[4]));
}

int main() {
  vector<Room*> rs;
  vector<Item*> inv;
  Room* current;
  Room* next;
  char in[20];
  bool playing = true;
  Item* item;
  char dirv[2][40] = {"north", "south"};
  char dirh[2][40] = {"east", "west"};

  init_rooms(rs, dirv, dirh);
  current = rs[0];
  
  while(playing) {
    current->Print();
    cout << endl << "Input(|direction|, take, place, inv, quit): ";
    cin >> in;
    cin.ignore();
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
      cout << "Inventory: ";
      for(Item* item:inv) {
	cout << item->Name() << " ";
      }
      cout << endl;
    }
    if (inv.size() == 5 && current == rs[0]) {
      current->Print();
      cout << "You win" << endl;
      playing = false;
    }
  }
}

