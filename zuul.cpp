/*
Elijah Chan 11/19/2026
Text-based adventure game like Zuul.
*/
#include<iostream>
#include<cstring>
#include"room.h"

using namespace std;

void main() {
  vector<Room*> rs;
  Room* current;
  char in[10];
  bool playing = true:
  
    init_rooms(vector<Room*> &rs, Room* &current);
  
  while(playing) {
    current.GetT();
    cin >> in;

    next = current.GetA(in);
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


void init_rooms(vector<Room*> &rs, Room* &current) {
  r1n = new char[40];
  strcpy(r1n, "room 1");
  r1 = new Room(r1n);

  r2n = new char[40];
  strcpy(r2n, "room 1");
  r2 = new Room(r2n);

  r1d = new char[10];
  strcpy(r1n, "north");
  r1.SetA(r2, r1d);

  r2d = new char[10];
  strcpy(r1n, "south");
  r2.SetA(r1, r2d);
}


