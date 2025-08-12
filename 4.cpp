#include <iostream>
#include <conio.h>

using namespace std;

// insertElement()

int main(){
    system("cls");  //1. start

    int n,m,pos,arr[10];  //2. intialize n,m,pos,arr[10] as an integer


    cout << "enter the size of the array : ";  //3. print - enter the size of the arr
    cin >> n;  //4. user enters the size of array



    for(int i = 0; i < n;i++){ //5. start a loop with i from 0 -> n - 1
        cout << "enter the value of arr[" << i << "] : "; //6. print enters the value of arr[i]
        cin >> arr[i]; //7. user enters the value of arr[i]
    } // [end of loop of step 5]

    for(int i = 0; i < n;i++){ //8. start a loop with i from 0 -> n - 1
        cout << "arr[" << i << "] = " << arr[i] << endl;  //9. print the value of arr[i]
    } // [end of loop of step 7]

    cout << "now enter the element you want in array : ";//10. print - now enter the element you want in array : 
    cin >> m; //11. user enters the element

    cout << "now enter the position where you want to insert the element : ";//12. print - now enter the position where you want to insert the element : 
    cin >> pos;//13. user enters the position 

    if(pos > n){//15. if(pos > n ) print - You can't insert the element at this position.
        cout << "You can't insert the element at " << pos << " position."; 

        cout << "\nPress any key to exit";
        getch();

        return 0; 
    }//[end of if os step 15]

    for(int i = n; i > pos;i--){//16. start a loop with i from n -> pos + 1
        arr[i] = arr[i - 1];//17. set arr[i] = arr[i - 1]
    }

    arr[pos] = m; //18. set arr[pos] = m

    n = n + 1;//18. increase the size (n) of array by 1

    for(int i = 0; i < n;i++){ //19. start a loop with i from 0 -> n - 1
        cout << "arr[" << i << "] = " << arr[i] << endl;  //20. print the value of arr[i]
    } // [end of loop of step 19]

    //20. end

    cout << "\nPress any key to exit";
    getch();

    return 0;
}