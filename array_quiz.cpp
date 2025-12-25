#include <iostream>
using namespace std;
int main()
{
    int studentsAndScore[10][3];
    int studentCounts = 0;
    char yesOrNo;

    do
    {
        cout << "Students No." << studentCounts + 1 << endl;

        cout << "First Score: ";
        cin >> studentsAndScore[studentCounts][0];

        cout << "Second Score: ";
        cin >> studentsAndScore[studentCounts][1];

        cout << "Third Score: ";
        cin >> studentsAndScore[studentCounts][2];

        cout << "====================" << endl;

        cout << "Enter data of next Student (y/n)" << endl;
        cin >> yesOrNo;
        if (yesOrNo == 'y')
        {
            studentCounts++;
            continue;
        }
        else if (yesOrNo == 'n')
        {
            break;
        }
        else
        {
            break;
        }
    } while (studentCounts < 10);

    for (int i = 0; i <= studentCounts; i++)
    {
        float total;
        total = (studentsAndScore[i][0] + studentsAndScore[i][1] + studentsAndScore[i][2]) / 3;
        cout << "========================" << endl;
        cout << "Average score of Student " << i + 1 << " is " << total << endl;
        cout << "========================" << endl;
    }
}