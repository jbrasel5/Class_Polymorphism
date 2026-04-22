/*
Sample Input
78
85
90
*/

/*
Sample Output
Total of 2 subjects: 163
Total of 3 subjects: 253
Average marks: 84.3333
*/

#include <iostream>
using namespace std;

class ResultAnalyzer
{
public:
    // Function for total of 2 marks
    int calculateResult(int mark1, int mark2)
    {
        return mark1 + mark2;
    }

    // Function for total of 3 marks
    int calculateResult(int mark1, int mark2, int mark3)
    {
        return mark1 + mark2 + mark3;
    }

    // Function for avg
    double calculateResult(double total_marks, int num_subjects)
    {
        return total_marks / num_subjects;
    }
};

int main()
{
    // Create object
    ResultAnalyzer analyzer_object;

    // Declare variables
    int mark1, mark2, mark3;

    // Get marks
    cout << "Enter mark 1: ";
    cin >> mark1;

    cout << "Enter mark 2: ";
    cin >> mark2;

    cout << "Enter mark 3: ";
    cin >> mark3;

    // Call overloaded functions
    int total_2_marks = analyzer_object.calculateResult(mark1, mark2);
    int total_3_marks = analyzer_object.calculateResult(mark1, mark2, mark3);
    double average = analyzer_object.calculateResult((double)total_3_marks, 3);

    // Display results
    cout << "Total of 2 subjects: " << total_2_marks << endl;
    cout << "Total of 3 subjects: " << total_3_marks << endl;
    cout << "Average marks: " << average << endl;

    return 0;
}