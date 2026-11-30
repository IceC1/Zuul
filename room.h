#include<iostream>
#include<vector>

using namespace std;

class Room {
 public:
  Room(char* t);
  char* Print()const;
  char* GetT()const;
  char* OutE()const;
  void SetA(Room* r, char* d);
  char* GetA(char* dir)const;
  
    
 private:
  char* ti;
  vector<Room*> adj;
  vector<char*> diradj;
};
  
