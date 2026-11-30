#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>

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
int multiplications(ritos arr[ROWS][COLUMNS]);

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    ritos ritoi[ROWS][COLUMNS];
    int numerator, denominator;
    int numberOfProducts;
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

    cout << "Ο μεγαλύτερος ρητός αριθμός του αρχείου είναι ο " << megistosRitos.numerator << "/" << megistosRitos.denominator << endl;

    numberOfProducts = multiplications(ritoi);

    cout << "Συνολικά έχουν εκτελεστεί " << numberOfProducts << " γινόμενα.";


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

int multiplications(ritos arr[ROWS][COLUMNS]){

   ifstream multi("multi.txt");
   int position1, position2;
   int row, column;
   ritos number1, number2, product;
   int numberOfProducts = 0;

   cout << "Γινόμενα Ρητών Αριθμών" << endl;

   while(!multi.eof()){


        multi >> position1 >> position2;

        // find first number
        row = (position1 - 1) / ROWS;
        column = (position1 -1) % ROWS;

        number1 = arr[row][column];

        // find second number
        row = (position2 - 1) / ROWS;
        column = (position2 -1) % ROWS;

        number2 = arr[row][column];

        product.numerator = number1.numerator * number2.numerator;
        product.denominator = number1.denominator * number2.denominator;

        cout << number1.numerator << "/" << number1.denominator << " x " << number2.numerator << "/" << number2.denominator << " = " << product.numerator << "/" << product.denominator << endl;

        numberOfProducts++;

   }

   return numberOfProducts;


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
