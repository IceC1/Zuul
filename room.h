#include<iostream>
#include<vector>

using namespace std;

class Room {
 public:
  Room(char* t);
  void Print()const;
  void SetA(Room* r, char* d);
  Room* GetA(char* dir)const;
  
    
 private:
  char ti[40];
  vector<Room*> adj;
  vector<char*> diradj;
};
  
