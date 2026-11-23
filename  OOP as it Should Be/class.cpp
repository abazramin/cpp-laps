#include <iostream>

using namespace std;

class clsPerson
{

public:
      string fName;
      string lName;

      string FullName()
      {
            return fName + " " + lName;
      }

private:
      int numebr;
};

int main()
{
      clsPerson Person1;

      Person1.fName = "khalid";
      Person1.lName = "amin";

      cout << "your name is : " << Person1.FullName() << " ";
}