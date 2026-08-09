/* [Page 25 Exercise 13]
Brief:  This program finds the weighted average of four test scores.
Note:   The four test scores and their respective weights are given 
        in the following format: testScore weightTestScore


Time Taken: 
*/

#include <iostream>
using namespace std;

int main()
{
    int testScore1;
    int testScore2;
    int testScore3;
    int testScore4;
    int weightTestScore;

    cout << "What are the scores of your 1st, 2nd, 3rd and 4th test?" << endl;
    cin >> testScore1 >> testScore2 >> testScore3 >> testScore4;

    weightTestScore = (testScore1 + testScore2 + testScore3 + testScore4) / 4;

    cout << "Weighted Average Score: " << weightTestScore << endl;
    
    return 0;
}