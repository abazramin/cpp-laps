#include <iostream>

using namespace std;

class clsPserson
{
private:
      string _FirstName;
      string _LastName;
      string _Address;
      string _phone;

public:
      clsPserson(string FirstName, string LastName, string Address, string phone)
      {
            _FirstName = FirstName;
            _LastName = LastName;
            _Address = Address;
            _phone = phone;
      }

      void SetFirstName(string FirstName)
      {
            _FirstName = FirstName;
      }
      string GetFirstName()
      {
            return _FirstName;
      }
      void SetLastName(string LastName)
      {
            _LastName = LastName;
      }
      string GetLastName()
      {
            return _LastName;
      }
      void SetAddress(string Address)
      {
            _Address = Address;
      }
      string GetAddress()
      {
            return _Address;
      }
      void SetPhone(string phone)
      {
            _phone = phone;
      }
      string GetPhone()
      {
            return _phone;
      }
}