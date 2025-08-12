#include <iostream>
#include <conio.h>

using namespace std;

//appendElement

int main(){
    system("cls");

      //1. start

    int n,m,arr[10];  //2. intialize n,m,arr[10] as an integer

    cout << "Enter the number of elements : "; //3. print - enter the number of elements
    cin >> n; //4. user enters the number of elements

    cout << "Enter the element : "; //5. print - enter the element
    cin >> m; //5. user enters the element

    
    for(int i = 0; i < n;i++){ //6. start a loop with i from 0 -> n - 1
        cout << "enter the value of arr[" << i << "] : "; //7. print enters the value of arr[i]
        cin >> arr[i]; //8. user enters the value of arr[i]
    } // [end of loop of step 6]

    arr[n] = m; //9. set arr[n] equal to the element user entered

    n = n + 1; //10. increase the size (n) by 1

    for(int i = 0; i < n;i++){ //11. start a loop with i from 0 -> n - 1
        cout << "arr[" << i << "] = " << arr[i] << endl;  //12. print the value of arr[i]
    } // [end of loop of step 11]

    //13. end

    cout << "\nPress any key to exit";
    getch();

    return 0;
}