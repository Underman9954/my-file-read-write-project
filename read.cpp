#include <fstream>   //not sure if this is needed
#include <ifstream>  //not sure if this is correct and is buggy (needs to be fixed)
#include <iostream>  //not sure what this does
using namespace std; // not sure what this does

int erm() {

  ifstream myfile("test.txt"); // file name might get changed to a more cleaner name

  int pid; // might rename this to id or lid (list id)
  string name;
  double cash; // thinking of changing (or adding) this to gender (but don't
               // know how to do that)
  int uid; // will be changed to pid if line 12 is changed to id/lid

  // the next bit of code reads the file and prints it out
  while (myfile >> pid >> name >> cash >> uid)
    cout << pid << ", " << name << ", $" << cash << ", " << uid << endl;
}