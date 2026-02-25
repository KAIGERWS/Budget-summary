#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
using namespace std;

int main() {
    int classYear = 0;
    int age = 0;
    string studentName;
    char isonCampus, mealPlan, partJob;
    bool financialDataEntered = false;
    bool profileComplete = false;
    bool calculationsDone = false;

    double housing_contributions = 0, transportation = 0, phone = 0;
    double income = 0;
    double internet_cost = 0;
    double groceries = 0;
    double eating_out = 0;
    double entertainment = 0;
    double school_related_purchases = 0;

    double fixed_cost = 0;
    double variable_costs = 0;
    double total_cost = 0;
    double weekly_cost = 0;

    int menuChoice;

    do {
        cout << " MAIN MENU " << endl;
        cout << "1. Enter/Update Student Profile" << endl;
        cout << "2. Enter/Update Weekly Financial Data" << endl;
        cout << "3. Perform Calculations" << endl;
        cout << "4. View Budget Report" << endl;
        cout << "5. Save Report to File" << endl;
        cout << "6. Exit" << endl;

        cin >> menuChoice;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input. Enter a number 1–6.\n";
            continue;
        }

        switch (menuChoice) {
        case 1: {
            cin.ignore(1000, '\n');
            cout << "What is your full name? ";
            getline(cin, studentName);

            cout << "What year are you in? (1 = Freshman, 2 = Sophomore, 3 = Junior, 4 = Senior, 5 = Graduate): ";
            cin >> classYear;
            while (cin.fail() || classYear < 1 || classYear > 5) {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid. Enter a number 1–5: ";
                cin >> classYear;
            }

            cout << "Are you on campus? (Y/N): ";
            cin >> isonCampus;
            while (isonCampus != 'Y' && isonCampus != 'y' &&
                   isonCampus != 'N' && isonCampus != 'n') {
                cout << "Enter Y or N: ";
                cin >> isonCampus;
            }

            cout << "Do you have a meal plan? (Y/N): ";
            cin >> mealPlan;
            while (mealPlan != 'Y' && mealPlan != 'y' &&
                   mealPlan != 'N' && mealPlan != 'n') {
                cout << "Enter Y or N: ";
                cin >> mealPlan;
            }

            cout << "Do you have a part-time job? (Y/N): ";
            cin >> partJob;
            while (partJob != 'Y' && partJob != 'y' &&
                   partJob != 'N' && partJob != 'n') {
                cout << "Enter Y or N: ";
                cin >> partJob;
            }

            cout << "What is your age? ";
            cin >> age;
            while (cin.fail() || age <= 0) {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Enter a valid age: ";
                cin >> age;
            }

            profileComplete = true;
            cout << "Profile saved successfully!" << endl;
            break;
        }

        case 2: {
            cout << "What is your weekly income? $";
            cin >> income;
            while (cin.fail() || income < 0) {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Enter a non-negative value: ";
                cin >> income;
            }

            cout << "How much do you spend on housing contributions each week? $";
            cin >> housing_contributions;
            while (cin.fail() || housing_contributions < 0) {
                cin.clear();
                cin.ignore(10000, '\n');
                cin >> housing_contributions;
            }

            cout << "How much do you spend on transportation each week? $";
            cin >> transportation;
            while (cin.fail() || transportation < 0) {
                cin.clear();
                cin.ignore(10000, '\n');
                cin >> transportation;
            }

            cout << "How much is your weekly phone bill? $";
            cin >> phone;
            while (cin.fail() || phone < 0) {
                cin.clear();
                cin.ignore(10000, '\n');
                cin >> phone;
            }

            cout << "How much do you spend on groceries each week? $";
            cin >> groceries;
            while (cin.fail() || groceries < 0) {
                cin.clear();
                cin.ignore(10000, '\n');
                cin >> groceries;
            }

            cout << "How much do you spend on internet each week? $";
            cin >> internet_cost;
            while (cin.fail() || internet_cost < 0) {
                cin.clear();
                cin.ignore(10000, '\n');
                cin >> internet_cost;
            }

            cout << "How much do you spend eating out each week? $";
            cin >> eating_out;
            while (cin.fail() || eating_out < 0) {
                cin.clear();
                cin.ignore(10000, '\n');
                cin >> eating_out;
            }

            cout << "How much do you spend on entertainment each week? $";
            cin >> entertainment;
            while (cin.fail() || entertainment < 0) {
                cin.clear();
                cin.ignore(10000, '\n');
                cin >> entertainment;
            }

            cout << "How much do you spend on school-related purchases each week? $";
            cin >> school_related_purchases;
            while (cin.fail() || school_related_purchases < 0) {
                cin.clear();
                cin.ignore(10000, '\n');
                cin >> school_related_purchases;
            }

            financialDataEntered = true;
            calculationsDone = false;
            cout << "Financial data saved successfully!" << endl;
            break;
        }

        case 3: {
            if (!financialDataEntered) {
                cout << "Enter financial data first." << endl;
                break;
            }

            fixed_cost = transportation + phone + housing_contributions + internet_cost;
            variable_costs = groceries + eating_out + entertainment + school_related_purchases;
            total_cost = fixed_cost + variable_costs;
            weekly_cost = income - total_cost;

            calculationsDone = true;
            cout << "Calculations completed." << endl;
            break;
        }

        case 4: {
            if (!calculationsDone) {
                cout << "Perform calculations first." << endl;
                break;
            }

            cout << fixed << setprecision(2);

            if (profileComplete) {
                cout << "Student: " << studentName << endl;
                cout << "Class Year: ";
                switch (classYear) {
                    case 1: cout << "Freshman"; break;
                    case 2: cout << "Sophomore"; break;
                    case 3: cout << "Junior"; break;
                    case 4: cout << "Senior"; break;
                    case 5: cout << "Graduate"; break;
                }
                cout << endl;
            }

            cout << "INCOME:" << endl;
            cout << " Weekly Income: $" << setw(8) << income << endl;

            cout << "FIXED COSTS:" << endl;
            cout << " Housing: $" << setw(8) << housing_contributions << endl;
            cout << " Transportation: $" << setw(8) << transportation << endl;
            cout << " Phone: $" << setw(8) << phone << endl;
            cout << " Internet: $" << setw(8) << internet_cost << endl;
            cout << " Total Fixed: $" << setw(8) << fixed_cost << endl;

            cout << "VARIABLE COSTS:" << endl;
            cout << " Groceries: $" << setw(8) << groceries << endl;
            cout << " Eating Out: $" << setw(8) << eating_out << endl;
            cout << " Entertainment: $" << setw(8) << entertainment << endl;
            cout << " School Supplies: $" << setw(8) << school_related_purchases << endl;
            cout << " Total Variable: $" << setw(8) << variable_costs << endl;

            cout << "TOTAL EXPENSES: $" << setw(8) << total_cost << endl;

            if (weekly_cost >= 0)
                cout << "WEEKLY BALANCE: $" << setw(8) << weekly_cost << " (Surplus)" << endl;
            else
                cout << "WEEKLY BALANCE: -$" << setw(8) << -weekly_cost << " (Deficit)" << endl;

            break;
        }

        case 5: {
            if (!calculationsDone) {
                cout << "Perform calculations first." << endl;
                break;
            }

            ofstream outFile("BudgetReport.txt");
            if (!outFile.is_open()) {
                cout << "Error opening file." << endl;
                break;
            }

            outFile << fixed << setprecision(2);

            if (profileComplete) {
                outFile << "Student: " << studentName << endl;
                outFile << "Class Year: ";
                switch (classYear) {
                    case 1: outFile << "Freshman"; break;
                    case 2: outFile << "Sophomore"; break;
                    case 3: outFile << "Junior"; break;
                    case 4: outFile << "Senior"; break;
                    case 5: outFile << "Graduate"; break;
                }
                outFile << endl;
            }

            outFile << "INCOME:" << endl;
            outFile << " Weekly Income: $" << setw(8) << income << endl;

            outFile << "FIXED COSTS:" << endl;
            outFile << " Housing: $" << setw(8) << housing_contributions << endl;
            outFile << " Transportation: $" << setw(8) << transportation << endl;
            outFile << " Phone: $" << setw(8) << phone << endl;
            outFile << " Internet: $" << setw(8) << internet_cost << endl;
            outFile << " Total Fixed: $" << setw(8) << fixed_cost << endl;

            outFile << "VARIABLE COSTS:" << endl;
            outFile << " Groceries: $" << setw(8) << groceries << endl;
            outFile << " Eating Out: $" << setw(8) << eating_out << endl;
            outFile << " Entertainment: $" << setw(8) << entertainment << endl;
            outFile << " School Supplies: $" << setw(8) << school_related_purchases << endl;
            outFile << " Total Variable: $" << setw(8) << variable_costs << endl;

            outFile << "TOTAL EXPENSES: $" << setw(8) << total_cost << endl;

            if (weekly_cost >= 0)
                outFile << "WEEKLY BALANCE: $" << setw(8) << weekly_cost << " (Surplus)" << endl;
            else
                outFile << "WEEKLY BALANCE: -$" << setw(8) << -weekly_cost << " (Deficit)" << endl;

            outFile.close();
            cout << "Report saved to BudgetReport.txt." << endl;
            break;
        }

        case 6:
            cout << "Exiting" << endl;
            break;

        default:
            cout << "Invalid choice" << endl;
        }

    } while (menuChoice != 6);

    return 0;
}
