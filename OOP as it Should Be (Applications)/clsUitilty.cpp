#pragma once
#include <iostream>
#include <string>
#include "clsDate.h"

using namespace std;

class clsUtil
{

public:
      enum enCharType
      {
            SamallLetter = 1,
            CapitalLetter = 2,
            Digit = 3,
            MixChars = 4,
            SpecialCharacter = 5
      };

      static void Srand()
      {
            // Seeds the random number generator in C++, called only once
            srand((unsigned)time(NULL));
      }

      static int RandomNumber(int From, int To)
      {
            // Function to generate a random number
            int randNum = rand() % (To - From + 1) + From;
            return randNum;
      }

      static char GetRandomCharacter(enCharType CharType)
      {

            // updated this method to accept mixchars
            if (CharType == MixChars)
            {
                  // Capital/Samll/Digits only
                  CharType = (enCharType)RandomNumber(1, 3);
            }

            switch (CharType)
            {

            case enCharType::SamallLetter:
            {
                  return char(RandomNumber(97, 122));
                  break;
            }
            case enCharType::CapitalLetter:
            {
                  return char(RandomNumber(65, 90));
                  break;
            }
            case enCharType::SpecialCharacter:
            {
                  return char(RandomNumber(33, 47));
                  break;
            }
            case enCharType::Digit:
            {
                  return char(RandomNumber(48, 57));
                  break;
            }
            defualt:
                  {
                        return char(RandomNumber(65, 90));
                        break;
                  }
            }
      }

      static string GenerateWord(enCharType CharType, short Length)

      {
            string Word;

            for (int i = 1; i <= Length; i++)

            {

                  Word = Word + GetRandomCharacter(CharType);
            }
            return Word;
      }

      static string GenerateKey(enCharType CharType = CapitalLetter)
      {

            string Key = "";

            Key = GenerateWord(CharType, 4) + "-";
            Key = Key + GenerateWord(CharType, 4) + "-";
            Key = Key + GenerateWord(CharType, 4) + "-";
            Key = Key + GenerateWord(CharType, 4);

            return Key;
      }

      static void GenerateKeys(short NumberOfKeys, enCharType CharType)
      {

            for (int i = 1; i <= NumberOfKeys; i++)

            {
                  cout << "Key [" << i << "] : ";
                  cout << GenerateKey(CharType) << endl;
            }
      }

      static void FillArrayWithRandomNumbers(int arr[100], int arrLength, int From, int To)
      {
            for (int i = 0; i < arrLength; i++)
                  arr[i] = RandomNumber(From, To);
      }

      static void FillArrayWithRandomWords(string arr[100], int arrLength, enCharType CharType, short Wordlength)
      {
            for (int i = 0; i < arrLength; i++)
                  arr[i] = GenerateWord(CharType, Wordlength);
      }

      static void FillArrayWithRandomKeys(string arr[100], int arrLength, enCharType CharType)
      {
            for (int i = 0; i < arrLength; i++)
                  arr[i] = GenerateKey(CharType);
      }

      static void Swap(int &A, int &B)
      {
            int Temp;

            Temp = A;
            A = B;
            B = Temp;
      }

      static void Swap(double &A, double &B)
      {
            double Temp;

            Temp = A;
            A = B;
            B = Temp;
      }

      static void Swap(bool &A, bool &B)
      {
            bool Temp;

            Temp = A;
            A = B;
            B = Temp;
      }

      static void Swap(char &A, char &B)
      {
            char Temp;

            Temp = A;
            A = B;
            B = Temp;
      }

      static void Swap(string &A, string &B)
      {
            string Temp;

            Temp = A;
            A = B;
            B = Temp;
      }

      static void Swap(clsDate &A, clsDate &B)
      {
            clsDate::SwapDates(A, B);
      }

      static void ShuffleArray(int arr[100], int arrLength)
      {

            for (int i = 0; i < arrLength; i++)
            {
                  Swap(arr[RandomNumber(1, arrLength) - 1], arr[RandomNumber(1, arrLength) - 1]);
            }
      }

      static void ShuffleArray(string arr[100], int arrLength)
      {

            for (int i = 0; i < arrLength; i++)
            {
                  Swap(arr[RandomNumber(1, arrLength) - 1], arr[RandomNumber(1, arrLength) - 1]);
            }
      }

      static string Tabs(short NumberOfTabs)
      {
            string t = "";

            for (int i = 1; i < NumberOfTabs; i++)
            {
                  t = t + "\t";
                  cout << t;
            }
            return t;
      }

      static string EncryptText(string Text, short EncryptionKey)
      {

            for (int i = 0; i <= Text.length(); i++)
            {

                  Text[i] = char((int)Text[i] + EncryptionKey);
            }

            return Text;
      }

      static string DecryptText(string Text, short EncryptionKey)
      {

            for (int i = 0; i <= Text.length(); i++)
            {

                  Text[i] = char((int)Text[i] - EncryptionKey);
            }
            return Text;
      }
};

// call lib
// #include <iostream>
// #include "clsUtil.h"

int main()

{
      clsUtil::Srand();
      cout << clsUtil::RandomNumber(1, 10) << endl;
      cout << clsUtil::GetRandomCharacter(clsUtil::CapitalLetter) << endl;
      cout << clsUtil::GenerateWord(clsUtil::MixChars, 8) << endl;
      cout << clsUtil::GenerateKey(clsUtil::MixChars) << endl;
      clsUtil::GenerateKeys(10, clsUtil::MixChars);

      cout << "\n";

      // Swap Int
      int x = 10, y = 20;
      cout << x << " " << y << endl;
      clsUtil::Swap(x, y);
      cout << x << " " << y << endl
           << endl;

      // Swap double
      double a = 10.5, b = 20.5;
      cout << a << " " << b << endl;
      clsUtil::Swap(a, b);
      cout << a << " " << b << endl
           << endl;

      // Swap String
      string s1 = "Ali", s2 = "Ahmed";
      cout << s1 << " " << s2 << endl;
      clsUtil::Swap(s1, s2);
      cout << s1 << " " << s2 << endl
           << endl;

      // Swap Dates
      clsDate d1(1, 10, 2022), d2(1, 1, 2022);
      cout << d1.DateToString() << " " << d2.DateToString() << endl;
      clsUtil::Swap(d1, d2);
      cout << d1.DateToString() << " " << d2.DateToString() << endl;

      // Shuffl Array

      // int array
      int Arr1[5] = {1, 2, 3, 4, 5};
      clsUtil::ShuffleArray(Arr1, 5);
      cout << "\nArray after shuffle:\n";
      for (int i = 0; i < 5; i++)
      {
            cout << Arr1[i] << endl;
      }

      // string array
      string Arr2[5] = {"Ali", "Fadi", "Ahmed", "Qasem", "Khalid"};
      clsUtil::ShuffleArray(Arr2, 5);
      cout << "\nArray after shuffle:\n";
      for (int i = 0; i < 5; i++)
      {
            cout << Arr2[i] << endl;
      }

      int Arr3[5];
      clsUtil::FillArrayWithRandomNumbers(Arr3, 5, 20, 50);
      cout << "\nArray after fill:\n";
      for (int i = 0; i < 5; i++)
      {
            cout << Arr3[i] << endl;
      }

      string Arr4[5];
      clsUtil::FillArrayWithRandomWords(Arr4, 5, clsUtil::MixChars, 8);
      cout << "\nArray after fill:\n";
      for (int i = 0; i < 5; i++)
      {
            cout << Arr4[i] << endl;
      }

      string Arr5[5];
      clsUtil::FillArrayWithRandomKeys(Arr5, 5, clsUtil::MixChars);
      cout << "\nArray after filling keys:\n";
      for (int i = 0; i < 5; i++)
      {
            cout << Arr5[i] << endl;
      }

      cout << "\nText1 " << clsUtil::Tabs(5) << "Text2\n";

      const short EncryptionKey = 2; // this is the key.

      string TextAfterEncryption, TextAfterDecryption;
      string Text = "Mohammed Abu-Hadhoud";
      TextAfterEncryption = clsUtil::EncryptText(Text, EncryptionKey);
      TextAfterDecryption = clsUtil::DecryptText(TextAfterEncryption, EncryptionKey);

      cout << "\nText Before Encryption : ";
      cout << Text << endl;
      cout << "Text After Encryption  : ";
      cout << TextAfterEncryption << endl;
      cout << "Text After Decryption  : ";
      cout << TextAfterDecryption << endl;

      system("pause>0");

      return 0;
}