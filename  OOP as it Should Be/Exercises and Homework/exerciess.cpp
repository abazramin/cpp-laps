#include <iostream>
using namespace std;

class clsPerson
{
private:
      int _ID;
      string _FirstName;
      string _LastName;
      string _Email;
      string _Phone;

public:
      clsPerson(int ID, string FirstName, string LastName, string Email, string Phone)
      {
            _ID = ID;
            _FirstName = FirstName;
            _LastName = LastName;
            _Email = Email;
            _Phone = Phone;
      }

      int ID()
      {
            return _ID;
      }
      void SetFirstName(string FirstName)
      {
            _FirstName = FirstName;
      }
      string FirstName()
      {
            return _FirstName;
      }
      void SetLastName(string LastName)
      {
            _LastName = LastName;
      }
      string LastName()
      {
            return _LastName;
      }
      void SetEmail(string Email)
      {
            _Email = Email;
      }
      string Email()
      {
            return _Email;
      }
      void SetPhone(string Phone)
      {
            _Phone = Phone;
      }
      string Phone()
      {
            return _Phone;
      }
      void Print()
      {
            cout << "\n Person Details:\n";
            cout << "------------------------";
            cout << "\n ID : " << _ID << endl;
            cout << "First Name : " << _FirstName << endl;
            cout << "Last Name : " << _LastName << endl;
            cout << "Email : " << _Email << endl;
            cout << "Phone : " << _Phone << endl;
            cout << "------------------------";
      }

      void SendEmail(string Subject, string Body)
      {
            cout << "\nThe following message sent successfully to email : " << _Email;
            cout << "\nSubject: " << Subject;
            cout << "\nBody: " << Body << endl;
      }
      void SendSMS(string TextMessage)
      {
            cout << "\nThe following SMS sent successfully to phone: " << _Phone;
            cout << "\n"
                 << TextMessage << endl;
      }
};

int main()
{
      clsPerson Person1(1, "Khalid", "Amin", "kkk@gmail.com", "0901232131");

      Person1.SendEmail("Hi", "How Are You");
      Person1.SendSMS("Hello Wrold");
      return 0;
}