#include <iostream>
#include <string>

using namespace std;

class Question {
private:
    string questionText;
    string options[4];
    int correctAnswer;

public:

    // Function to set question details
    void setQuestion(
        string q,
        string op1,
        string op2,
        string op3,
        string op4,
        int ans
    ) {
        questionText = q;

        options[0] = op1;
        options[1] = op2;
        options[2] = op3;
        options[3] = op4;

        correctAnswer = ans;
    }

    // Function to display question
    void displayQuestion() {
        cout << "\n-----------------------------------\n";
        cout << questionText << endl;

        for (int i = 0; i < 4; i++) {
            cout << i + 1 << ". " << options[i] << endl;
        }
    }

    // Function to check answer
    bool checkAnswer(int userAnswer) {
        return userAnswer == correctAnswer;
    }
};

int main() {

    // Create question objects
    Question q1, q2, q3;

    // Set questions
    q1.setQuestion(
        "What is the capital of India?",
        "Mumbai",
        "Delhi",
        "Kolkata",
        "Chennai",
        2
    );

    q2.setQuestion(
        "Who developed C++?",
        "Dennis Ritchie",
        "Bjarne Stroustrup",
        "James Gosling",
        "Guido van Rossum",
        2
    );

    q3.setQuestion(
        "Which language is used for Android development?",
        "Python",
        "Java",
        "HTML",
        "C",
        2
    );

    int answer;
    int score = 0;

    cout << "========== QUIZ APP ==========\n";

    // Question 1
    q1.displayQuestion();

    cout << "Enter your answer (1-4): ";
    cin >> answer;

    if (q1.checkAnswer(answer)) {
        cout << "Correct Answer!\n";
        score++;
    } else {
        cout << "Wrong Answer!\n";
    }

    // Question 2
    q2.displayQuestion();

    cout << "Enter your answer (1-4): ";
    cin >> answer;

    if (q2.checkAnswer(answer)) {
        cout << "Correct Answer!\n";
        score++;
    } else {
        cout << "Wrong Answer!\n";
    }

    // Question 3
    q3.displayQuestion();

    cout << "Enter your answer (1-4): ";
    cin >> answer;

    if (q3.checkAnswer(answer)) {
        cout << "Correct Answer!\n";
        score++;
    } else {
        cout << "Wrong Answer!\n";
    }

    // Final Result
    cout << "\n=================================\n";
    cout << "Quiz Finished!\n";
    cout << "Your Final Score: " << score << "/3\n";

    // Performance message
    if (score == 3) {
        cout << "Excellent!\n";
    }
    else if (score == 2) {
        cout << "Good Job!\n";
    }
    else {
        cout << "Need More Practice!\n";
    }

    cout << "=================================\n";

    return 0;
}