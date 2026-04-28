#include <iostream>
#include "date.h"

using namespace std;

int main()
{

    clsDate date1;
    cout << "Date1 (System Date): ";
    date1.print();

    clsDate date2("1/1/2025");
    cout << "Date2 (From String): ";
    date2.print();

    clsDate date3(2, 2, 2026);
    cout << "Date3 (Specific Date): ";
    date3.print();

    clsDate date4(2025, 250);
    cout << "Date4 (Day 250 in 2025): ";
    date4.print();


    cout << "\nMonth Calendar for Date4:";
    date4.Print_Month_Calendar();

   // cout << "\nYear Calendar for Date2:";
   // date2.Print_Year_Calendar();


    cout << "\nDays in Month (Date1): " << date1.Calc_Days_In_Month() << endl;


    cout << "Is Date1 Valid? " << (date1.Is_Valid_Date() ? "Yes" : "No") << endl;

    clsDate date5("22/22/2024");
    cout << "Is Date5 (22/22/2024) Valid? " << (date5.Is_Valid_Date() ? "Yes" : "No") << endl;


    clsDate BirthDate(9, 5, 2004);
    cout << "\nYour Birth Date: ";
    BirthDate.print();
    cout << "Your Age in Days: " << clsDate::Calculate_Age_In_Days(BirthDate) << endl;


    cout << "\nIs Date1 After Date2? " << (clsDate::Is_Date1_After_Date2(date1, date2) ? "Yes" : "No") << endl;
    cout << "Is Date1 Before Date2? " << (clsDate::Is_Date1_Before_Date2(date1, date2) ? "Yes" : "No") << endl;


    cout << "\n--- Adding Days Test ---" << endl;
    clsDate date7;
    date7.Add_Days_To_Date(1, 1, 2024);

    return 0;
}
