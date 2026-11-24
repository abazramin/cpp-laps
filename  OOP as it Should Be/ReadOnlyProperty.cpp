#include <iostream>

using namespace std;

class clsPerson
{
private:
      // its read only property
      int _ID = 10;

      string _firstName;
      string _lastName;

public:
      int ID()
      {
            return _ID;
      }

      void setFirstName(string FirstName)
      {
            _firstName = FirstName;
      }

      string FirstName()
      {
            return _firstName;
      }

      void setLastName(string LastName)
      {
            _lastName = LastName;
      }

      string LastName()
      {
            return _lastName;
      }
};

int main()
{

      clsPerson Person1;

      Person1.setFirstName("Subs");
      Person1.setLastName("Amin");

      cout << "your ID is : " << Person1.ID() << endl;
      cout << "your first name is : " << Person1.FirstName() << endl;
      cout << "your last name is : " << Person1.LastName() << endl;

      return 0;
}