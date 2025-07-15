#include <fstream>
#include <iostream>  //not sure what this does
using namespace std; // not sure what this does

int main() {

  ofstream myfile("test.txt"); // file name might get changed to a more cleaner name

  cout << "pid, name, cash, uid" << endl;
  cout << "pls press ctrl+z to end\n" << endl;

  int pid; // might rename this to id or lid (list id)
  string name;
  double cash; // thinking of changing (or adding) this to gender (but don't
               // know how to do that)
  int uid; // will be changed to pid if line 12 is changed to id/lid

  for (int pid = 0; pid < 10; pid++) // needs to be fixed (needs to set pid to 1 and increment for each new entry) and i dont know what pid++ does

    // the next bit of code writes to the file
    while (cin >> pid >> name >> cash >> uid)
      myfile << pid << " " << name << " " << cash << uid << endl;
}
