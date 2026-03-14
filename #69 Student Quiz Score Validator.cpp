#include <iostream>
using namespace std;

class QuizResult
{
private:
    int score;

public:
    void set_score(int new_score)
    {
        // TODO: VALIDATE 0..100
        if (new_score >= 0 && new_score <= 100)
        {
            score = new_score;
        }
        else
        {
            cout << "Invalid score!" << endl;
        }
    }

    int get_score()
    {
        // TODO: return score
        return score;
    }    
};

int main()
{
    QuizResult quiz;

    int input_score;
    cout << "Input score: ";
    cin >> input_score;

    // TODO: set score using setter
    // TODO: print final score using getter
    quiz.set_score(input_score);

    cout << "Final score: " << quiz.get_score() << endl;

    return 0;
}
