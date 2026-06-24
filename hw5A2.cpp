#include <iostream>

using namespace std; 

int daysToFund(int startBalance, int dailyDeposit){
    int vault_goal = 42500;
    int days; 
    int currentBalance = startBalance;

    while(currentBalance < vault_goal){
        days++; 
        currentBalance += dailyDeposit;
        cout << "Day " << days << ": deposited " << dailyDeposit << ", balance now " 
        << currentBalance << endl;
    }
    return days;
}

int main(){
    int vault_balance;  
    int deposit; 

    cout << "Enter the starting Vault balance: ";
    cin >> vault_balance; 
    cout << "Enter the daily deposity amount: ";
    cin >> deposit; 

    cout << "--- Vault Savings Plan ---" << endl;

    int totalDays = daysToFund(vault_balance, deposit);

    cout << "The Vault was funded in " << totalDays << "!" << endl;

    return 0;
}