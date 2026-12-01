#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>

#define ROWS 10
#define COURSES 8

using namespace std;

struct person{
    string name;
    float grades[COURSES];
    float average;
};

float highestScore(person data[ROWS]);
void easiestCourse(person data[ROWS], int &course, int &excellent);

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    person data[ROWS];
    float score;
    int course, excellent;

    ifstream info("info.txt");

    if (!info)
    {
        cout << "Δεν βρέθηκε το αρχείο info.txt" << endl;
        return 1;
    }

    // store from info.txt to data
    for(int i=0; i<ROWS; i++){

        // name is first
        info >> data[i].name;

        for (int j = 0; j < COURSES; j++)
        {
            info >> data[i].grades[j];
        }
    }

    // update average grade
    for(int i=0; i<ROWS; i++){

        float total = 0;

        for (int j = 0; j < COURSES; j++)
        {
            total = total + data[i].grades[j];
        }

        data[i].average = total / COURSES;
    }

    // call highestScore
    score = highestScore(data);

    // print highest score
    cout << "Η ψηλότερη μέση βαθμολογία είναι " << score << endl;

    // call easiestCourse
    easiestCourse(data, course, excellent);

    cout << "Το μάθημα αριθμός " << course << " είναι το μάθημα με τα περισσότερα άριστα άτομα (" << excellent << ")" << endl;

    return 0;
}

float highestScore(person data[ROWS]){

    float highest = data[0].average;

    // find highest score
    for (int i = 1; i < ROWS; i++)
    {
        if (data[i].average > highest)
        {
            highest = data[i].average;
        }
    }

    cout << "Τα άτομα με την ψηλότερη μέση βαθμολογία είναι: ";

    // print people
    for(int i=0; i<ROWS; i++){
        if (data[i].average == highest)
        {
            cout << data[i].name << " ";
        }
    }

    cout << endl;

    // return highest score
    return highest;
}

void easiestCourse(person data[ROWS], int &course, int &excellent)
{

    excellent = -1;

    // loop through courses
    for (int j = 0; j < COURSES; j++)
    {

        int count = 0;

        // loop through people and count how many have grade >= 8.5 in course j
        for (int i = 0; i < ROWS; i++)
        {
            if (data[i].grades[j] >= 8.5)
            {
                count++;
            }
        }

        if (count > excellent)
        {
            excellent = count;
            course = j + 1; // courses numbered from 1
        }
    }
}
