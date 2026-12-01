#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>

#define ROWS 10
#define COLUMNS 9

using namespace std;

struct person{
    string name;
    float grades[8];
    float average;
};

float highestScore(person data[ROWS]);

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    person data[ROWS];
    float score;

    ifstream info("info.txt");


    // store from info.txt to data
    for(int i=0; i<ROWS; i++){

        // name is first
        info >> data[i].name;

        for(int j=0; j<COLUMNS-1; j++){
            info >> data[i].grades[j];
        }
    }


    // update average grade
    for(int i=0; i<ROWS; i++){

        float total = 0, average = 0;


        for(int j=0; j<COLUMNS-1; j++){
            total = total + data[i].grades[j];
        }

        average = total / (COLUMNS - 1);

        data[i].average = average;
    }

    // call highestscore
    score = highestScore(data);

    // print highest score
    cout << "Η ψηλότερη μέση βαθμολογία είναι " << highestScore;

    // call easiestCourse




    return 0;
}

float highestScore(person data[ROWS]){

    float highestScore;

    // find highest score
    for(int i=0; i<ROWS; i++){
        if(data[i].average > highestScore){
            highestScore = data[i].average;
        }
    }

    cout << "Τα άτομα με την ψηλότερη μέση βαθμολογία είναι: ";

    // print people
    for(int i=0; i<ROWS; i++){
        if(data[i].average == highestScore){
            cout << data[i].name << "\t";
        }
    }

    cout << endl;

    // return highest score
    return highestScore;
}
