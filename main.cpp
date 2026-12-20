#include <iostream>
#include <fstream>
#include <string>
using namespace std;

string name;
int marks[5];
int practical[5];

string subjects[5] = {
    "BT-201", "BT-202", "BT-203",
    "BT-204", "BT-205"
};

void student(string n, int a, int b, int c,
             int d, int e, int p1, int p2,
             int p3, int p4, int p5)
{
    name = n;

    marks[0] = a;
    marks[1] = b;
    marks[2] = c;
    marks[3] = d;
    marks[4] = e;

    practical[0] = p1;
    practical[1] = p2;
    practical[2] = p3;
    practical[3] = p4;
    practical[4] = p5;
}

bool hasGrace(int m, int pass)
{
    return m == pass - 1 || m == pass - 2;
}

int gradePoint(int m)
{
    if(m >= 90) return 10;
    if(m >= 80) return 9;
    if(m >= 70) return 8;
    if(m >= 60) return 7;
    if(m >= 50) return 6;
    if(m >= 40) return 5;
    return 0;
}

string grade(int m)
{
    if(m >= 90) return "O";
    if(m >= 80) return "A+";
    if(m >= 70) return "A";
    if(m >= 60) return "B+";
    if(m >= 50) return "B";
    if(m >= 40) return "C";
    return "F";
}

int main()
{
    ofstream file("results.js");

    if(!file)
    {
        cout << "Cannot create results.js";
        return 1;
    }

    file << "const students = [\n";

    for(int i = 251139; i <= 251165; i++)
    {
        switch(i)
        {
            case 251139:
                student("Keshvendra Ahirwal",
                    32,65,72,38,70, 30,35,18,38,40);
                break;

            case 251140:
                student("Khushi Bamniya",
                    85,88,79,90,84, 40,42,38,45,41);
                break;

            case 251141:
                student("Khyati Devkar",
                    76,81,85,78,82, 35,39,42,18,40);
                break;

            case 251142:
                student("Kirtan Patidar",
                    70,75,80,72,78, 38,19,36,40,39);
                break;

            case 251143:
                student("Kirtan Shahani",
                    82,35,76,39,88, 40,35,37,18,42);
                break;

            case 251144:
                student("Krashna Gayakwad",
                    75,80,78,82,76, 36,40,38,42,39);
                break;

            case 251145:
                student("Name Pending",
                    65,72,68,75,70, 30,35,32,38,34);
                break;

            case 251146:
                student("Kratik Rajput",
                    72,78,75,80,77, 35,38,19,40,36);
                break;

            case 251147:
                student("Krish Kushwah",
                    80,85,82,78,86, 40,42,39,38,43);
                break;

            case 251148:
                student("Krishna Chouhan",
                    75,82,79,85,80, 36,40,38,42,39);
                break;

            case 251149:
                student("Krishna Dubey",
                    68,75,72,78,74, 32,35,18,38,36);
                break;

            case 251150:
                student("Krishna Kumawat",
                    78,85,80,82,88, 38,42,39,40,44);
                break;

            case 251151:
                student("Krishna Naiyer",
                    82,79,34,80,36, 40,38,17,39,19);
                break;

            case 251152:
                student("Krishna Vishwakarma",
                    74,28,78,85,82, 35,16,38,42,40);
                break;

            case 251153:
                student("Name Pending",
                    70,75,80,72,78, 34,36,38,19,37);
                break;

            case 251154:
                student("Kritika Chouhan",
                    88,90,85,92,87, 42,44,40,46,43);
                break;

            case 251155:
                student("Ku. Rashmi Rathod",
                    85,32,88,86,37, 40,18,42,41,16);
                break;

            case 251156:
                student("Kuldeep",
                    70,75,72,80,78, 33,36,35,40,38);
                break;

            case 251157:
                student("Kuldeep Chandana",
                    78,80,75,82,85, 38,40,36,41,42);
                break;

            case 251158:
                student("Kumari Vanshita Gehlot",
                    90,88,92,85,89, 45,42,46,40,43);
                break;

            case 251159:
                student("Kumkum Rarotiya",
                    85,82,29,88,86, 40,39,15,42,41);
                break;

            case 251160:
                student("Kunal Chorele",
                    72,78,75,80,74, 35,38,36,40,37);
                break;

            case 251161:
                student("Kunal Yadav",
                    80,85,78,82,75, 39,42,37,40,36);
                break;

            case 251162:
                student("Kunal Yadav",
                    75,80,85,78,82, 36,39,42,38,40);
                break;

            case 251163:
                student("Kunwar Ujjwal Raman Singh",
                    85,88,80,82,90, 42,43,39,40,45);
                break;

            case 251164:
                student("Kushagra Muley",
                    78,33,85,35,88, 38,18,42,17,43);
                break;

            case 251165:
                student("Laksh Prajapat",
                    75,80,38,85,82, 36,39,19,42,40);
                break;
        }

        int backlog = 0;
        int grace = 0;
        int points = 0;

        file << "{";
        file << "name:\"" << name << "\",";
        file << "roll:\"0832CS" << i << "\",";
        file << "subjects:[";

        for(int j = 0; j < 5; j++)
        {
            bool tg = hasGrace(marks[j], 40);
            bool pg = hasGrace(practical[j], 20);

            bool tf = marks[j] < 40 && !tg;
            bool pf = practical[j] < 20 && !pg;

            if(tg) grace++;
            if(pg) grace++;
            if(tf) backlog++;
            if(pf) backlog++;

            int gp = gradePoint(tg ? 40 : marks[j]);

            if(pf) gp = 0;

            points += gp;

            string g = grade(tg ? 40 : marks[j]);
            if(pf) g = "F";

            file << "{";
            file << "code:\"" << subjects[j] << "\",";
            file << "marks:" << marks[j] << ",";
            file << "practical:" << practical[j] << ",";
            file << "theoryGrace:" << (tg ? "true" : "false") << ",";
            file << "practicalGrace:" << (pg ? "true" : "false") << ",";
            file << "theoryFail:" << (tf ? "true" : "false") << ",";
            file << "practicalFail:" << (pf ? "true" : "false") << ",";
            file << "grade:\"" << g << "\",";
            file << "gp:" << gp;
            file << "}";

            if(j < 4) file << ",";
        }

        file << "],";
        file << "sgpa:" << points / 5.0 << ",";
        file << "grace:" << grace << ",";
        file << "backlog:" << backlog << ",";

        string result = "PASS";

        if(backlog > 0)
            result = "FAIL";
        else if(grace > 0)
            result = "PASS WITH #";

        file << "result:\"" << result << "\"";
        file << "}";

        if(i < 251165) file << ",";
        file << "\n";
    }

    file << "];";
    file.close();

    cout << "Results generated successfully!";
    return 0;
}