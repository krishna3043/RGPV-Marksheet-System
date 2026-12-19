#include <iostream>
#include <fstream>
#include <string>
using namespace std;

string name;
int marks[5];
double firstSGPA;

string subjects[5] = {
    "BT-201", "BT-202", "BT-203",
    "BT-204", "BT-205"
};

// Student details function
void student(string n, double sgpa,
             int a, int b, int c, int d, int e)
{
    name = n;
    firstSGPA = sgpa;

    marks[0] = a;
    marks[1] = b;
    marks[2] = c;
    marks[3] = d;
    marks[4] = e;
}

// Grade calculation
int gradePoint(int m)
{
    if(m >= 90) return 10;
    else if(m >= 80) return 9;
    else if(m >= 70) return 8;
    else if(m >= 60) return 7;
    else if(m >= 50) return 6;
    else if(m >= 40) return 5;
    else return 0;
}

string grade(int m)
{
    if(m >= 90) return "O";
    else if(m >= 80) return "A+";
    else if(m >= 70) return "A";
    else if(m >= 60) return "B+";
    else if(m >= 50) return "B";
    else if(m >= 40) return "C";
    else return "F";
}

int main()
{
    ofstream file("results.js");

    file << "const students = [\n";

    for(int i = 251139; i <= 251165; i++)
    {
        switch(i)
        {
            case 251139:
                student("Keshvendra Ahirwal",
                5.9, 32, 65, 72, 38, 70);
                break;

            case 251140:
                student("Khushi Bamniya",
                6.2, 85, 88, 79, 90, 84);
                break;

            case 251141:
                student("Khyati Devkar",
                6.9, 76, 81, 85, 78, 82);
                break;

            case 251142:
                student("Kirtan Patidar",
                7.3, 70, 75, 80, 72, 78);
                break;

            case 251143:
                student("Kirtan Shahani",
                6.2, 82, 35, 76, 39, 88);
                break;

            case 251144:
                student("Krashna Gayakwad",
                7.4, 75, 80, 78, 82, 76);
                break;

            case 251145:
                student("Name Pending",
                6.5, 65, 72, 68, 75, 70);
                break;

            case 251146:
                student("Kratik Rajput",
                7.4, 72, 78, 75, 80, 77);
                break;

            case 251147:
                student("Krish Kushwah",
                6.9, 80, 85, 82, 78, 86);
                break;

            case 251148:
                student("Krishna Chouhan",
                7.3, 75, 82, 79, 85, 80);
                break;

            case 251149:
                student("Krishna Dubey",
                6.5, 68, 75, 72, 78, 74);
                break;

            case 251150:
                student("Krishna Kumawat",
                7.4, 78, 85, 80, 82, 88);
                break;

            case 251151:
                student("Krishna Naiyer",
                5.9, 82, 79, 34, 80, 36);
                break;

            case 251152:
                student("Krishna Vishwakarma",
                6.2, 74, 28, 78, 85, 82);
                break;

            case 251153:
                student("Name Pending",
                6.9, 70, 75, 80, 72, 78);
                break;

            case 251154:
                student("Kritika Chouhan",
                7.3, 88, 90, 85, 92, 87);
                break;

            case 251155:
                student("Ku. Rashmi Rathod",
                6.5, 85, 32, 88, 86, 37);
                break;

            case 251156:
                student("Kuldeep",
                7.4, 70, 75, 72, 80, 78);
                break;

            case 251157:
                student("Kuldeep Chandana",
                6.2, 78, 80, 75, 82, 85);
                break;

            case 251158:
                student("Kumari Vanshita Gehlot",
                7.4, 90, 88, 92, 85, 89);
                break;

            case 251159:
                student("Kumkum Rarotiya",
                5.9, 85, 82, 29, 88, 86);
                break;

            case 251160:
                student("Kunal Chorele",
                6.5, 72, 78, 75, 80, 74);
                break;

            case 251161:
                student("Kunal Yadav",
                6.9, 80, 85, 78, 82, 75);
                break;

            case 251162:
                student("Kunal Yadav",
                7.3, 75, 80, 85, 78, 82);
                break;

            case 251163:
                student("Kunwar Ujjwal Raman Singh",
                7.4, 85, 88, 80, 82, 90);
                break;

            case 251164:
                student("Kushagra Muley",
                6.2, 78, 33, 85, 35, 88);
                break;

            case 251165:
                student("Laksh Prajapat",
                6.5, 75, 80, 38, 85, 82);
                break;
        }

        int total = 0;
        int points = 0;
        int backlog = 0;

        file << "{";
        file << "name:\"" << name << "\",";
        file << "roll:\"0832CS" << i << "\",";
        file << "firstSGPA:" << firstSGPA << ",";
        file << "subjects:[";

        for(int j = 0; j < 5; j++)
        {
            total += marks[j];
            points += gradePoint(marks[j]);

            if(marks[j] < 40)
                backlog++;

            file << "{";
            file << "code:\"" << subjects[j] << "\",";
            file << "marks:" << marks[j] << ",";
            file << "grade:\"" << grade(marks[j]) << "\",";
            file << "gp:" << gradePoint(marks[j]);
            file << "}";

            if(j < 4)
                file << ",";
        }

        double percentage = total / 5.0;
        double sgpa = points / 5.0;

        // Sample: both semesters have equal credits
        double cgpa = (firstSGPA + sgpa) / 2.0;

        file << "],";
        file << "total:" << total << ",";
        file << "percentage:" << percentage << ",";
        file << "sgpa:" << sgpa << ",";
        file << "cgpa:" << cgpa << ",";
        file << "backlog:" << backlog << ",";
        file << "result:\"" 
             << (backlog > 0 ? "FAIL" : "PASS") << "\"";
        file << "},\n";
    }

    file << "];";
    file.close();

    cout << "Results generated successfully!";
    return 0;
}