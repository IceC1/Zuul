#include<vector>

using namespace std;

class Item {
 public:
  Item(char* n);
  char* Name();
  
 private:
  char name[20];
};
