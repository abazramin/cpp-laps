#include <iostream>
using namespace std;

class clsEmployee
{
private:
      int _ID;
      string _FirstName;
      string _LastName;
      string _Title;
      string _Email;
      string _Phone;
      double _Salary;
      string _Department;

public:
      clsEmployee(int ID, string FirstName, string LastName, string Title, string Email, string Phone, double Salary, string Department)
      {
            _ID = ID;
            _FirstName = FirstName;
            _LastName = LastName;
            _Title = Title;
            _Email = Email;
            _Phone = Phone;
            _Salary = Salary;
            _Department = Department;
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
      void SetTitle(string Title)
      {
            _Title = Title;
      }
      string Title()
      {
            return _Title;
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

      void SetSalary(double Salary)
      {
            _Salary = Salary;
      }
      double Salary()
      {
            return _Salary;
      }

      void SetDepartment(string Department)
      {
            _Department = Department;
      }
      string Department()
      {
            return _Department;
      }
      string FullName()
      {
            return _FirstName + " " + _LastName;
      }

      void Print()
      {
            cout << "\n Employee Details:\n";
            cout << "------------------------";
            cout << "\nID : " << _ID << endl;
            cout << "First Name : " << _FirstName << endl;
            cout << "Last Name : " << _LastName << endl;
            cout << "Title : " << _Title << endl;
            cout << "Email : " << _Email << endl;
            cout << "Phone : " << _Phone << endl;
            cout << "Salary : " << _Salary << endl;
            cout << "Department : " << _Department << endl;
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
      clsEmployee Employee1(1, "Khalid", "Amin", "Softwhere Dev", "kkk@gmail.com", "0901232131", 7000, "Engnireeing");

      Employee1.Print();

      Employee1.SendEmail("Hi", "How Are You");
      Employee1.SendSMS("Hello Wrold");
      return 0;
}