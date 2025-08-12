#include <iostream>
#include <conio.h>

using namespace std;



void Create_Arr(){  //1. start
    int n,arr[10];  //2. intialize n,arr[10] as an integer

    cout << "enter the size of the array : ";  //3. print - enter the size of the arr
    cin >> n;  //4. user enters the size of array


    for(int i = 0; i < n;i++){ //5. start a loop with i from 0 -> n - 1
        cout << "enter the value of arr[" << i << "] : "; //6. print enters the value of arr[i]
        cin >> arr[i]; //7. user enters the value of arr[i]
    } // [end of loop of step 5]

    for(int i = 0; i < n;i++){ //8. start a loop with i from 0 -> n - 1
        cout << "arr[" << i << "] = " << arr[i] << endl;  //9. print the value of arr[i]
    } // [end of loop of step 7]
} //10. end

int main(){
    system("cls");

    cout << "\nPress any key to exit";
    getch();

    return 0;
}