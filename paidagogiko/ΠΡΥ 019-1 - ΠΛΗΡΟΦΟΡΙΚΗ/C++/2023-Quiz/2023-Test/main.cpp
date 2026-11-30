#include <iostream>
#include <fstream>
#include <string>

using namespace std;
#define COLUMNS 5
#define ROWS 5

struct ritos
{
    int numerator;
    int denominator;
};

void printArray(ritos arr[ROWS][COLUMNS]);
void findMax(ritos arr[ROWS][COLUMNS], ritos &megistosRitos);

int main()
{
    ritos ritoi[ROWS][COLUMNS];
    int numerator, denominator;
    ritos current;
    string dataLine;
    ritos megistosRitos;

    ifstream data("data.txt");

    for (int i = 0; i < ROWS; i++)
    {

        for (int j = 0; j < COLUMNS; j++)
        {

            // read 2 numbers each time and store them
            data >> numerator >> denominator;
            current.numerator = numerator;
            current.denominator = denominator;

            ritoi[i][j] = current;
        }
    }

    printArray(ritoi);

    findMax(ritoi, megistosRitos);

    cout << "Maximum ritos of file is: " << megistosRitos.numerator << "/" << megistosRitos.denominator << endl;
}

void findMax(ritos arr[ROWS][COLUMNS], ritos &megistosRitos)
{

    float actualValue = 0;
    float maxValue = 0;

    for (int i = 0; i < ROWS; i++)
    {

        for (int j = 0; j < COLUMNS; j++)
        {

            actualValue = (float)arr[i][j].numerator / (float)arr[i][j].denominator;

            if (actualValue > maxValue)
            {
                maxValue = actualValue;
                megistosRitos = arr[i][j];
            }
        }
    }
}

int multiplications(){

}

// Helper for checking: prints the 5x5 array of fractions
void printArray(ritos arr[ROWS][COLUMNS])
{
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLUMNS; j++)
        {
            cout << arr[i][j].numerator << "/" << arr[i][j].denominator << "\t";
        }
        cout << endl;
    }
}
