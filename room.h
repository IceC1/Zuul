#include<vector>
#include"item.h"

using namespace std;

class Room {
 public:
  Room(char* t);
  void Print()const;
  void SetA(Room* r, char* d);
  Room* GetA(char* dir)const;
  void Place(Item* item);
  Item* Pick(char* item);
  
    
 private:
  char ti[40];
  vector<Room*> adj;
  vector<char*> diradj;
  vector<Item*> items;
};
  
