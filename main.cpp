#include <iostream>
using namespace std;
//Problem 10
// int main() {
//     char letter;
//     cout << "Enter a letter: ";
//     cin >> letter;
//     switch (letter) {
//         case 'g':
//             cout << "Go";
//             break;
//             case 'y':
//             cout << "Get Ready";
//             break;
//             case 'r':
//             cout << "Stop";
//             return 0;
//     }
// }
//Problem 11
// int main() {
//     char grade;
//     cout << "Enter a grade: ";
//     cin >> grade;
//     switch (grade / 10) {
//         case '10':
//             case '9':
//             cout << "Student's grade is A" << endl;
//             break;
//             case '8':
//             cout << "Student's grade is B" << endl;
//             break;
//             case '7':
//             cout << "Student's grade is C" << endl;
//             break;
//             case '6':
//             cout << "Student's grade is D" << endl;
//             break;
//             default:
//             cout << "Student's grade is F" << endl;
//             return 0;
//     }
// }
//Problem 12
// int main() {
//     int angle1, angle2, angle3;
//     cout << "Enter 3 angles: ";
//     cin >> angle1 >> angle2 >> angle3;
//     int sum = angle1 + angle2 + angle3;
//     if(angle1 > 0 && angle2 > 0 && angle3 > 0 && sum == 180) {
//         cout << "The triangle is Valid" << endl;
//     } else if(angle1 > 0 && angle2 > 0 && angle3 > 0 && sum > 180 && sum <180) {;
//             cout << "The triangle is Invalid" << endl;}
//             return 0;
//
//
// }
//Problem 14
// int main() {
//     char ch;
//     cout << "Please enter a character: ";
//     cin >> ch;
//     if (ch >= 'a' && ch <= 'z')
//         cout << "Lowercase";
//     else if(ch >= 'A' && ch <= 'Z')
//         cout << "Uppercase";
//            else
//                 cout << "It is not Alphabet";
//             return 0;
// }
//Problem 15
// int main() {
//     float weight1, price1, weight2, price2;
//     cout << "Please enter weight(kg) and price($) for package 1:" << endl;
//     cin >> weight1 >> price1;
//     cout << "Please enter weight(kg) and price($) for package 2:" << endl;
//     cin >> weight2 >> price2;
//     float unitCost1 = weight1 / price1;
//     float unitCost2 = weight2 / price2;
//     if (unitCost1 < unitCost2) {
//         cout << "Package 1 is cheaper than Package 2" << endl;
//     }
//         else if (unitCost1 > unitCost2) {
//             cout << "Package 2 is cheaper than Package 1" << endl;
//         }
//     return 0;
//         }