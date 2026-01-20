#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

void setupfile();
int loaddata(const char filename[], int ids[], int scores[], int maxsize);
void printall(int ids[], int scores[], int size);
void computestats(int scores[], int size, double &average, int &minscore, int &maxscore);
void computegradedistribution(int scores[], int size, int &counta, int &countb, int &countc, int &countd, int &countf);
int pickrandompassingstudent(int ids[], int scores[], int size);
void savesummary(const char filename[], double average, int minscore, int maxscore, int counta, int countb, int countc, int countd, int countf);

int main() {
    setupfile();

    int ids[100];
    int scores[100];
    const int maxstudents = 100;

    srand(time(0));

    int size = loaddata("scores.csv", ids, scores, maxstudents);

    if (size == 0) {
        return 0;
    }

    printall(ids, scores, size);

    double average;
    int minscore;
    int maxscore;
    computestats(scores, size, average, minscore, maxscore);

    cout << "Average score: " << fixed << setprecision(2) << average << endl;
    cout << "Minimum score: " << minscore << endl;
    cout << "Maximum score: " << maxscore << endl;

    int a, b, c, d, f;
    computegradedistribution(scores, size, a, b, c, d, f);

    cout << "A grades: " << a << endl;
    cout << "B grades: " << b << endl;
    cout << "C grades: " << c << endl;
    cout << "D grades: " << d << endl;
    cout << "F grades: " << f << endl;

    int luckyindex = pickrandompassingstudent(ids, scores, size);
    if (luckyindex != -1) {
        cout << "Lucky student ID: " << ids[luckyindex] << endl;
    } else {
        cout << "No passing students." << endl;
    }

    savesummary("summary.csv", average, minscore, maxscore, a, b, c, d, f);
    cout << "Summary file created." << endl;

    return 0;
}

void setupfile() {
    ofstream file;
    file.open("scores.csv");
    file << "StudentID,Score" << endl;
    file << "1001,72" << endl;
    file << "1002,45" << endl;
    file << "1003,88" << endl;
    file << "1004,67" << endl;
    file << "1005,90" << endl;
    file << "1006,53" << endl;
    file << "1007,39" << endl;
    file.close();
}

int loaddata(const char filename[], int ids[], int scores[], int maxsize) {
    ifstream file;
    file.open(filename);

    if (!file) {
        return 0;
    }

    string line;
    getline(file, line);

    int id;
    int score;
    char comma;
    int count = 0;

    while (count < maxsize && file >> id >> comma >> score) {
        ids[count] = id;
        scores[count] = score;
        count++;
    }

    file.close();
    return count;
}

void printall(int ids[], int scores[], int size) {
    for (int i = 0; i < size; i++) {
        cout << "Student ID: " << ids[i] << "   Score: " << scores[i] << endl;
    }
}

void computestats(int scores[], int size, double &average, int &minscore, int &maxscore) {
    long total = 0;
    minscore = scores[0];
    maxscore = scores[0];

    for (int i = 0; i < size; i++) {
        total = total + scores[i];
        if (scores[i] < minscore) {
            minscore = scores[i];
        }
        if (scores[i] > maxscore) {
            maxscore = scores[i];
        }
    }
    average = (double)total / size;
}

void computegradedistribution(int scores[], int size, int &counta, int &countb, int &countc, int &countd, int &countf) {
    counta = 0;
    countb = 0;
    countc = 0;
    countd = 0;
    countf = 0;

    for (int i = 0; i < size; i++) {
        if (scores[i] >= 70) {
            counta++;
        } else if (scores[i] >= 60) {
            countb++;
        } else if (scores[i] >= 50) {
            countc++;
        } else if (scores[i] >= 45) {
            countd++;
        } else {
            countf++;
        }
    }
}

int pickrandompassingstudent(int ids[], int scores[], int size) {
    int goodstudents[100];
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (scores[i] >= 50) {
            goodstudents[count] = i;
            count++;
        }
    }

    if (count == 0) {
        return -1;
    }

    int r = rand() % count;
    return goodstudents[r];
}

void savesummary(const char filename[], double average, int minscore, int maxscore, int counta, int countb, int countc, int countd, int countf) {
    ofstream file;
    file.open(filename);

    int total = counta + countb + countc + countd + countf;

    file << "Metric,Value" << endl;
    file << "Number of students," << total << endl;
    file << "Average score," << fixed << setprecision(2) << average << endl;
    file << "Minimum score," << minscore << endl;
    file << "Maximum score," << maxscore << endl;
    file << "A count," << counta << endl;
    file << "B count," << countb << endl;
    file << "C count," << countc << endl;
    file << "D count," << countd << endl;
    file << "F count," << countf << endl;

    file.close();
}
