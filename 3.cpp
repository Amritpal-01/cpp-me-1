#include <iostream>
#include <conio.h>

using namespace std;

//deleteElement()

int main(){
    system("cls");

    //1. start

    int n,del,arr[10];  //2. intialize n,del,arr[10] as an integer


    cout << "enter the size of the array : ";  //3. print - enter the size of the arr
    cin >> n;  //4. user enters the size of array


    for(int i = 0; i < n;i++){ //5. start a loop with i from 0 -> n - 1
        cout << "enter the value of arr[" << i << "] : "; //6. print enters the value of arr[i]
        cin >> arr[i]; //7. user enters the value of arr[i]
    } // [end of loop of step 5]

    for(int i = 0; i < n;i++){ //8. start a loop with i from 0 -> n - 1
        cout << "arr[" << i << "] = " << arr[i] << endl;  //9. print the value of arr[i]
    } // [end of loop of step 7]

    cout << "now enter the element you want to delete : ";//10. print - now enter the element you want to delete 
    cin >> del;//11. user enters the element as del

    for(int i = 0; i < n;i++){//12. start a loop with i from 0 -> n - 1
        if(arr[i] == del){//13. if arr[i] is equal to del

            cout << del << " found at " << i <<" index of array" << endl;//14. print - del found at i index of array

            for(int j = i; j < n - 1;j++){//15. start a loop with j from i -> n - 1
                arr[j] = arr[j+1]; //16. set arr[j] = arr[j+1]
            }
            
            n = n - 1;//17. increase the size (n) of array by 1
 
            break;//[end of if statement of step 13 and loop of step 12]
        }

        if(i == n - 1){//18. if (i == n - 1) print - del not found in array
            cout << del << " not found in array" << endl;
        }
    }//[end of loop at step 12]

    
    for(int i = 0; i < n;i++){ //19. start a loop with i from 0 -> n - 1
        cout << "arr[" << i << "] = " << arr[i] << endl;  //20. print the value of arr[i]
    } // [end of loop of step 19]

    //21. end


    cout << "\nPress any key to exit";
    getch();

    return 0;
}