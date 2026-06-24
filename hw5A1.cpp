#include <iostream> 
#include <string> 

using namespace std; 

int totalGold(int donations[], int size){
    int sum = 0; 
    for(int i = 0; i < size; i++){
        sum += donations[i];
   }
    return sum; 
}

int main(){
    int num_donations;
    int donations[100]; 
    int vault_goal = 42500; 

    cout << "Enter the number of gold donations: "; 
    cin >> num_donations; 

    for(int i = 0; i < num_donations; i++){
        cout << "Enter the gold donation " << (i + 1) << ": ";
        cin >> donations[i];
    }

    int total = totalGold(donations, num_donations);

    cout << "--- Vault Funding ---" << endl;
    cout << "Total gold donated: " << total << endl;
    cout << "Vault goal: " << vault_goal << endl;

    int surplus = total - vault_goal; 
    int shortage = vault_goal - total;

    if(total >= vault_goal){
        cout << "The Vault is fully funded! Surplus: " << surplus << " gold" << endl;
    }else{
        cout << "The Vault still needs " << shortage << " gold" << endl;
    }

    return 0; 
}