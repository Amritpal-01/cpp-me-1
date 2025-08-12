#include <iostream>
#include <conio.h>

using namespace std;

//mergeArrays()

int main(){
    system("cls"); //1. start

    int n, m, arr_A[10], arr_B[10], arr_C[20]; //2. Declare integers n, m, and three arrays: arr_A[10], arr_B[10], arr_C[20]

    cout << "Enter the number of elements of arr_A: "; //3. Prompt user for number of elements in arr_A
    cin >> n; //4. User enters n

    for(int i = 0; i < n; i++){ //5. Loop from i = 0 to n - 1
        cout << "enter the value of arr_A[" << i << "] : "; //6. Prompt for arr_A[i]
        cin >> arr_A[i]; //7. Store user input in arr_A[i]
    } // [end of loop step 5]

    cout << "Enter the number of elements of arr_B: "; //8. Prompt user for number of elements in arr_B
    cin >> m; //9. User enters m

    for(int i = 0; i < m; i++){ //10. Loop from i = 0 to m - 1
        cout << "enter the value of arr_B[" << i << "] : "; //11. Prompt for arr_B[i]
        cin >> arr_B[i]; //12. Store user input in arr_B[i]
    } // [end of loop step 10]

    for(int i = 0; i < n; i++){ //13. Loop from i = 0 to n - 1
        arr_C[i] = arr_A[i]; //14. Copy arr_A[i] into arr_C[i]
    } // [end of loop step 13]

    for(int i = 0; i < m; i++){ //15. Loop from i = 0 to m - 1
        arr_C[n + i] = arr_B[i]; //16. Copy arr_B[i] into arr_C after arr_A's elements
    } // [end of loop step 15]

    for(int i = 0; i < n + m; i++){ //17. Loop from i = 0 to (n + m) - 1
        cout << "arr_C[" << i << "] = " << arr_C[i] << endl; //18. Print value of arr_C[i]
    } // [end of loop step 17]

    //end

    cout << "\nPress any key to exit"; 
    getch(); 

    return 0; 
}
