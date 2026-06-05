#include <iostream>

using namespace std;

float sum3(float x, float y, float z)
{
   float s3 = x + y + z;
   return s3;
}
float sum2(float x, float y)
{
   float s2 = x + y;
   return s2;
}

int main()
{
   float a, b, c;
   int value;
   cout << "This is a Simple basic calculator. " << endl
        << endl;
   cout << "Please enter the amount of values you want ot calculate = ";
   cin >> value;
   if (value > 3)
   {
      cout << "Sorry but This is a Simple Caluculator, We can not operate more than 3 digits";
   }
   else if (value == 3)
   {

      int x;
      cout << "PLEASE ENTER THE VALUES to operate (1) = ";
      cin >> a;
      cout << "PLEASE ENTER THE VALUES to operate (2) = ";
      cin >> b;
      cout << "PLEASE ENTER THE VALUES to operate (3) = ";
      cin >> c;

      cout << "What would you like to do with the given values" << endl
           << endl;
      cout << "TO ADD THEM PLEASE PRESS ++ = 1" << endl;
      cout << "TO Suptract THEM PLEASE PRESS -- = 2" << endl;
      cout << "TO Devide THEM PLEASE PRESS // = 3" << endl;
      cout << "TO MULTIPY THEM PLEASE PRESS ** = 4" << endl
           << endl;

      cin >> x; 

      switch (x)
      {
      case 1:
         cout << "THE SUM OF THE GIVEN VALUES " << a << " + " << b << " + " << c << " is = " << sum3(a, b, c);
         break;
      case 2:
         cout << "THE Subtration OF THE GIVEN VALUES " << a << " - " << b << " - " << c << " is = " << (a - b - c);
         break;
      case 3:
      if(c!=0){
         cout << "THE Devide OF THE GIVEN VALUES " << a << " / " << b << " / " << c << " is = " << ((a / b) / c);
         break;}
         else{
        cout<<"ERROR!! YOU CAN NOT DIVIDE BY ZERO.";
        break;
         }
      case 4:
         cout << "THE MULTIPY OF THE GIVEN VALUES " << a << " * " << b << " * " << c << " is = " << (a * b * c);
         break;

      default:
         cout << "Sorry worng input";
         break;
      }
   }
  else if (value == 2)
   {

      int x;
      cout << "PLEASE ENTER THE VALUES to operate (1) = ";
      cin >> a;
      cout << "PLEASE ENTER THE VALUES to operate (2) = ";
      cin >> b;

      cout << "What would you like to do with the given values" << endl
           << endl;
      cout << "TO ADD THEM PLEASE PRESS ++ = 1" << endl;
      cout << "TO Suptract THEM PLEASE PRESS -- = 2" << endl;
      cout << "TO Devide THEM PLEASE PRESS // = 3" << endl;
      cout << "TO MULTIPlY THEM PLEASE PRESS ** = 4" << endl
           << endl;

      cin >> x;

      switch (x)
      {
      case 1:
         cout << "THE SUM OF THE GIVEN VALUES " << a << " + " << b << " is = " << sum2(a, b);
         break;
      case 2:
         cout << "THE Subtration OF THE GIVEN VALUES " << a << " - " << b << " is = " << (a - b);
         break;
      case 3:
      if(b!=0){
         cout << "THE Devide OF THE GIVEN VALUES " << a << " / " << b << " is = " << (a / b);
      break;}
      else{
        cout<<"ERROR!! YOU CAN NOT DIVIDE BY ZERO.";
        break;
      }
      case 4:
         cout << "THE MULTIPlY OF THE GIVEN VALUES " << a << " * " << b << " is = " << (a * b);
         break;

      default:
         break;
      }
   }
  else if (value == 1)
   {

      cout << "PLEASE ENTER THE VALUES to operate (1) = ";
      cin >> a;

      int c;
      cout << "What do you want me to do with this Single digit " << endl
           << endl;
      cout << "To Sqaue press = 2" << endl;
      cout << "To Cube press = 3" << endl;
      cout << "To Quataplize  press = 4" << endl;
      cin >> c;

      switch (c)
      {
      case 2:
         cout << "THE SQUARE OF YOUR VALUE IS = " << a * a;
         break;
      case 3:
         cout << "THE Cube OF YOUR VALUE IS = " << a * a * a;
         break;
      case 4:
         cout << "THE Quataplize OF YOUR VALUE IS = " << a * a * a * a;
         break;

      default:
         cout << "Please select form the given options";
         break;
      }
   }

   if (value == 0)
   {
      cout << "Please stop wasting my memmory !!!!";
   }
   return 0;
}
