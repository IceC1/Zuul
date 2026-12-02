/*
Elijah Chan 11/19/2026
Text-based adventure game like Zuul.
*/
#include<iostream>
#include<cstring>
#include"room.h"

using namespace std;

void init_rooms(vector<Room*> &rs, Room* &current) {
  char titles[2][40] = {"room 1", "room 2"};
  char dirv[2][40] = {"north", "south"};
  char dirh[2][40] = {"east", "west"};
  
  for (int i = 0; i < 2; i++) {
    rs.push_back(new Room(titles[i]));
  }

  rs[0]->SetA(rs[1], dirv[0]);
  rs[1]->SetA(rs[0], dirv[1]);
}

int main() {
  vector<Room*> rs;
  Room* current;
  Room* next;
  char in[10];
  bool playing = true;
  
  init_rooms(rs, current);
  
  while(playing) {
    current->Print();
    cin >> in;

    next = current->GetA(in);
    if(next != nullptr) {
      current = next;
    }
    else if(in == "quit") {
      playing = false;
    }
    else if(in == "read") {

    }
    
  }
}




