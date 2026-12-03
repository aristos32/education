#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>

#define COLUMNS 5
#define ROWS 5

using namespace std;

struct student {
    int score;
    char flag = 'p';
};
void printArray(student arr[ROWS][COLUMNS]);
int findLowestPass(student arr[ROWS][COLUMNS]);
void findBalancedCell(student arr[ROWS][COLUMNS], int target, int &line, int &column);

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int target, secretCode;
    int line = -1, column = -1;
    student students[ROWS][COLUMNS];
    ifstream scores("scores.txt");
    ifstream flags("flags.txt");

    // read input
    cout << "Δώσε τον ακέραιο target: ";
    cin >> target;


    cout << "Target is:" << target << endl;

    // read from scores.txt and flags.txt and store in students array
    for(int i=0; i<ROWS; i++){

        // read from scores file
        for(int j=0; j<COLUMNS; j++){
                scores >> students[i][j].score;
        }

        // read from flags file
        for(int j=0; j<COLUMNS; j++){
                flags >> students[i][j].flag;
        }
    }

    printArray(students);

    secretCode = findLowestPass(students);
    cout << "The first secret code is is:" << secretCode << endl;

    findBalancedCell(students, target, line, column);
    if(line != -1){
        cout << "the second code is " << students[line][column].score << " in line " << line << " and column " << column << endl;
    }
    else{
        cout << "No balanced cell found for target " << target << endl;
    }



    return 0;
}

void findBalancedCell(student arr[ROWS][COLUMNS], int target, int &line, int &column){

    int rowSum, columnSum, diff;

    for(int i=0; i<ROWS; i++){

        for(int j=0; j<COLUMNS; j++){

            if(arr[i][j].flag == 'p'){

                // reset sums for every cell
                rowSum = 0;
                columnSum = 0;

                // find rowSum (row i)
                for(int c=0; c<COLUMNS; c++){
                        rowSum = rowSum + arr[i][c].score;
                }

                // find columnSum (column j)
                for(int r=0; r<ROWS; r++){
                        columnSum = columnSum + arr[r][j].score;
                }

                // diff = rowSum -  columnSum
                diff = rowSum - columnSum;

                // if target == diff DONE
                if(diff == target){
                    line = i;
                    column = j;
                    return;
                }

            }

        }

    }


}

int findLowestPass(student arr[ROWS][COLUMNS]){

    int secretCode = -1;

    // the smallest grade of students with flag 'p' under the main diagonal
     for(int i=0; i<ROWS; i++){

        for(int j=0; j<COLUMNS; j++){

                // main diagonal
                //if(i > 0 && j < 4){
                if( j < i){

                    // only students with flag 'p'
                    if(arr[i][j].flag == 'p'){

                        if(secretCode == -1){
                                secretCode = arr[i][j].score;
                        }
                        else{
                            if(secretCode > arr[i][j].score){
                                secretCode = arr[i][j].score;
                            }
                        }
                    }
                }

        }

     }

     return secretCode;
}

// Helper for testing
void printArray(student arr[ROWS][COLUMNS])
{
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLUMNS; j++)
        {
            cout << arr[i][j].score << "," << arr[i][j].flag << "\t";
        }
        cout << endl;
    }
}
