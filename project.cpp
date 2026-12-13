#include <iostream>
using namespace std;

char gradeFunction(double avg) {
  if (avg >= 90) return 'A';
  else if (avg >= 80) return 'B';
  else if (avg >= 70) return 'C';
  else if (avg >= 60) return 'D';
  else return 'F';
}

int main() {
  int count;
  double sum = 0, grade;

  cout << "How many grades (1 to 5)? ";
  cin >> count;