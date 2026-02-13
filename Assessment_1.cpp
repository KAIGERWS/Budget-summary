//
// Created by Jasmine on 2/3/26.
//


#include<iostream>
#include <iomanip>
#include <string>
#include <fstream>

using namespace std;

int main() {
    //student profile variables
    int classYear = 0; //1 = freshie, 2 = sophomore, 3 = junior, 4 = senior, 5 = grad
    int age = 0;
    string studentName;
    char isonCampus; //true or false
    char mealPlan; //Y/N
    char partJob; //Y/N
    bool financialDataEntered = false;




    bool profileComplete = false;

    // weekly financial data

    //fixed cost
    double housing_contributions = 0, transportation = 0, phone = 0;

    //income
    double income = 0;

    //weekly

    double internet_cost = 0;

    double groceries = 0;
    double eating_out = 0;
    double entertainment = 0;
    double school_related_purchases = 0;

    //calculation

    double fixed_cost = 0;
    double variable_costs = 0;
    double total_cost = 0;
    double weekly_cost = 0;

    int menuChoice;

    do {
    cout << "   MAIN MENU  " << endl;
    cout << "1. Enter/Update Student Profile" << endl;
    cout << "2. Enter/Update Weekly Financial Data" << endl;
    cout << "3. View budget report" << endl;
    cout << "4. Save report to a file" << endl;
    cout << "5. Exit" << endl;

    cin>>menuChoice;


    switch(menuChoice) {
        case 1:
            cout<<"Student Profile"<<endl;
            cout<<endl;

            cin.ignore(1000,'\n');
            cout<<"Enter Student Name: ";
            getline(cin,studentName);

            cout<<"Enter Year (1 = freshie, 2 = sophomore, 3 = junior, 4 = senior, 5 = grad ";
            cin>>classYear;

            if(classYear < 1 || classYear > 5) {
                cout<<"Invalid class"<<endl;
                cout<<endl;
                cout<< "Enter year again: ";
                cin >>classYear;

            }

            cout << "Are you on campus? Y/N: ";
            cin >> isonCampus;

            if (isonCampus == 'Y' || isonCampus == 'y') {
                cout << "You live on campus" << endl;
            }
            else if (isonCampus == 'N' || isonCampus == 'n') {
                cout << "You don't live on campus." << endl;
            }
            else {
                cout << "Invalid input." << endl;
            }

            cout << "Do you have a meal plan? Y/N: ";
            cin >> mealPlan;

            if(mealPlan == 'Y' || mealPlan == 'y') {
                cout << "You have a meal plan." << endl;
            }
            else if (mealPlan == 'N' || mealPlan == 'n') {
                cout << "You do not have a meal plan." << endl;
            }
            else {
                cout << "Invalid input." << endl;
            }

            cout << "Do you have a part job? Y/N: ";
            cin >> partJob;

            if(partJob == 'Y' || partJob == 'y') {
                cout << "You do have a part time job." << endl;
            }
            else if (partJob == 'N' || partJob == 'n') {
                cout << "You do not have a part time job." << endl;
            }
            else {
                cout << "Invalid input." << endl;
            }


            cout<<"What is your age?";
            cin>>age;

            ////
            cout<<"Your name is:"<<studentName<<endl;

            cout<<"Are you on campus?"<<isonCampus<<endl;

            cout<<"Do you have a meal plan?"<<mealPlan<<endl;

            cout<<"Do you have a part job?: "<<partJob<<endl;

            cout<<"You are" <<age<< " years old"<<endl;

            profileComplete = true;
            cout<< "Profile saved successfully!" << endl;
            break;


        case 2:
            cout<<"Financial Data"<<endl;

            cout<<"What is your income?"<<endl;
            cin>>income;

            if (income < 0) {
                cout << "Income cannot be negative. Please enter a non-negative value: $";
                cin >> income;
            }

            cout<<"How much money do you spend on housing contributions?"<<endl;
            cin>>housing_contributions;

            if (housing_contributions < 0) {
                cout << "Cost cannot be negative. Please enter a non-negative value: $";
                cin >> housing_contributions;
            }


            cout<<"How much money do you spend on transportation weekly?"<<endl;
            cin>>transportation;

            if (transportation < 0) {
                cout << "Cost cannot be negative. Please enter a non-negative value: $";
                cin >> transportation;
            }


            cout<<"How much do you spend on phone bill? ";
            cin>>phone;

            if (phone < 0) {
                cout << "Cost cannot be negative. Please enter a non-negative value: $";
                cin >> phone;
            }


            cout<<"How much do you spend on groceries?"<<endl;
            cin>>groceries;

            if (groceries < 0) {
                cout << "Cost cannot be negative. Please enter a non-negative value: $";
                cin >> groceries;
            }



            cout<<"How much do you spend on internet?";
            cin>>internet_cost;

            if (internet_cost < 0) {
                cout << "Cost cannot be negative. Please enter a non-negative value: $";
                cin >> internet_cost;
            }


            cout<<"How much do you spend eating out?";
            cin>>eating_out;

            if (eating_out < 0) {
                cout << "Cost cannot be negative. Please enter a non-negative value: $";
                cin >> eating_out;
            }


            cout<<"How much do you spend on entertainment."<<endl;
            cin>>entertainment;
            if (entertainment < 0) {
                cout << "Cost cannot be negative. Please enter a non-negative value: $";
                cin >> entertainment;
            }


            cout<<"How much do you spend on school related purchases?";
            cin>>school_related_purchases;

            if (school_related_purchases < 0) {
                cout << "Cost cannot be negative. Please enter a non-negative value: $";
                cin >> school_related_purchases;
            }

            fixed_cost = transportation + phone + housing_contributions + internet_cost;
            variable_costs = groceries + eating_out + entertainment + school_related_purchases;
            total_cost = fixed_cost + variable_costs;
            weekly_cost = income - total_cost;



            financialDataEntered = true;
            cout << "Financial data saved successfully!" << endl;
            break;

        case 3:
            cout<<"Viewing budget report"<<endl;

            if (!financialDataEntered) {
                cout << "There is no financial data entered yet!" << endl;
                cout << "Please select option 2 to enter your weekly financial data." << endl;
            } else {
                cout << "WEEKLY BUDGET SUMMARY" << endl;
                cout << fixed << setprecision(2);

                if (profileComplete) {
                    cout << "Student: " << studentName << endl;
                    cout << "Class Year: ";
                    if (classYear == 1) {
                        cout << "freshman";
                    } else if (classYear == 2) {
                        cout << "Sophomore";
                    } else if (classYear == 3) {
                        cout << "Junior";
                    } else if (classYear == 4) {
                        cout << "Senior";
                    } else if (classYear == 5) {
                        cout << "Graduate";
                    }

                }

                cout << "INCOME:" << endl;
                cout << "  Weekly Income: $" << setw(8) << income << endl;
                cout << endl;

                cout << "FIXED COSTS:" << endl;
                cout << "  Housing: $" << setw(8) << housing_contributions << endl;
                cout << "  Transportation: $" << setw(8) << transportation << endl;
                cout << "  Phone: $" << setw(8) << phone << endl;
                cout << "  Total Fixed: $" << setw(8) << fixed_cost << endl;
                cout << endl;

                cout << "VARIABLE COSTS:" << endl;
                cout << "  Groceries:            $" << setw(8) << groceries << endl;
                cout << "  Eating Out:           $" << setw(8) << eating_out << endl;
                cout << "  Entertainment:        $" << setw(8) << entertainment << endl;
                cout << "  School Supplies:      $" << setw(8) << school_related_purchases << endl;
                cout << "  Total Variable:       $" << setw(8) << variable_costs << endl;
                cout << endl;

                cout << "TOTAL EXPENSES:         $" << setw(8) << total_cost << endl;

                if (weekly_cost >= 0) {
                    cout << "WEEKLY BALANCE:         $" << setw(8) << weekly_cost << " (Surplus)" << endl;
                } else {
                    cout << "WEEKLY BALANCE:        -$" << setw(8) << -weekly_cost<< " (Deficit)" << endl;
                }

            }

            break;


        case 4:
           cout << "Save Report to File" << endl;

                if (!financialDataEntered) {
                    cout << "No financial data to save." << endl;
                    cout << "Please select option 2 to enter your weekly financial data first." << endl;
                } else {
                    ofstream outFile("BudgetReport.txt");

                    if (outFile.is_open()) {
                        outFile << "========================================" << endl;
                        outFile << "       WEEKLY BUDGET SUMMARY" << endl;
                        outFile << "========================================" << endl;
                        outFile << fixed << setprecision(2);

                        if (profileComplete) {
                            outFile << "Student: " << studentName << endl;
                            outFile << "Class Year: ";
                            if (classYear == 1) {
                                outFile << "Freshman";
                            } else if (classYear == 2) {
                                outFile << "Sophomore";
                            } else if (classYear == 3) {
                                outFile << "Junior";
                            } else if (classYear == 4) {
                                outFile << "Senior";
                            } else if (classYear == 5) {
                                outFile << "Graduate";
                            }
                            outFile << endl;
                        }

                        outFile << "INCOME:" << endl;
                        outFile << "  Weekly Income:    $" << setw(8) << income << endl;
                        outFile << endl;

                        outFile << "FIXED COSTS:" << endl;
                        outFile << "  Housing:              $" << setw(8) << housing_contributions << endl;
                        outFile << "  Transportation:       $" << setw(8) << transportation << endl;
                        outFile << "  Phone:                $" << setw(8) << phone << endl;
                        outFile << "  Internet:             $" << setw(8) << internet_cost << endl;
                        outFile << "  Total Fixed:          $" << setw(8) << fixed_cost << endl;
                        outFile << endl;

                        outFile << "VARIABLE COSTS:" << endl;
                        outFile << "  Groceries:          $" << setw(8) << groceries << endl;
                        outFile << "  Eating Out:         $" << setw(8) << eating_out << endl;
                        outFile << "  Entertainment:      $" << setw(8) << entertainment << endl;
                        outFile << "  School Supplies:    $" << setw(8) << school_related_purchases << endl;
                        outFile << "  Total Variable:     $" << setw(8) << variable_costs << endl;
                        outFile << endl;

                        outFile << "TOTAL EXPENSES:       $" << setw(8) << total_cost << endl;

                        if (weekly_cost >= 0) {
                            outFile << "WEEKLY BALANCE:   $" << setw(8) << weekly_cost << " (Surplus)" << endl;
                        } else {
                            outFile << "WEEKLY BALANCE:  -$" << setw(8) << -weekly_cost << " (Deficit)" << endl;
                        }

                        outFile.close();
                       cout << "Report saved to BudgetReport.txt." << endl;
                    } else {
                        cout << "There has been an error opening the file. Try again." << endl;
                    }
                }
                break;

        case 5:
            cout<<"Exiting"<<endl;
            break;

        default:
            cout<<"Invalid choice"<<endl;
    }

} while (menuChoice != 5);

return 0;

}