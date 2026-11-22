//?============================================================================
//? New Version
/*
#include "logic.h"

#include <chrono>
#include <ctime>
#include <iterator>

void QuizGame::play_quiz() {
    std::cout << "Welcome to C++ Quiz!\n";
    int score = 0;

    std::default_random_engine rng(static_cast<unsigned int>(std::time(nullptr)));
    std::shuffle(std::begin(questions), std::end(questions), rng);

    for (int q = 0; q < NUM_QUESTIONS; q++) {
        display_question(questions[q], q + 1);
        countdown_timer();

        char user_answer = get_user_answer();
        char correct_answer = questions[q][5][0];

        int result = check_answer(user_answer, correct_answer);
        score = update_score(score, result);
    }

    std::cout << "\nYour final score is: " << score << " / " << NUM_QUESTIONS << std::endl;
    std::cout << "Thanks for playing!\n";
}

void QuizGame::display_question(const std::string question[], int question_number) {
    std::cout << "\n====================" << std::endl;
    std::cout << "Question " << question_number << ": " << question[0] << std::endl;
    for (int i = 1; i <= 4; i++) {
        std::cout << question[i] << std::endl;
    }
}

void QuizGame::countdown_timer() {
    std::cout << "\nYou have 10 seconds to think...\n";
    for (int i = 10; i > 0; i--) {
        std::cout << "\rTime left: " << i << " seconds " << std::flush;

        if (i == 1) {
            BEEP(1000, 150);
        } else {
            BEEP(1000, 80);
        }

        using namespace std::chrono_literals;
        std::this_thread::sleep_for(1s);
    }
    std::cout << std::endl;
}

char QuizGame::get_user_answer() {
    char answer = '\0';
    std::cout << "Now enter your answer (A, B, C, D): ";

    if (!(std::cin >> answer)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return '\0';
    }

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    answer = static_cast<char>(std::toupper(static_cast<unsigned char>(answer)));

    if (answer >= 'A' && answer <= 'D') {
        return answer;
    }
    return '\0';
}

int QuizGame::check_answer(char user_answer, char correct_answer) {
    if (user_answer == correct_answer) {
        std::cout << "Answer is correct!\n";
        return 1;
    }

    std::cout << "Your answer is wrong! The correct answer is " << correct_answer << ".\n";
    return 0;
}

int QuizGame::update_score(int score, int result) {
    if (result == 1) {
        score += 1;
    }
    return score;
}*/

//?================================================================================
//? Old version 

#include "logic.h"


// only for sound alert system
#ifdef _WIN32
    #include <windows.h>
    #define BEEP(fre, dur) Beep(fre, dur)
#else
    #include<unistd.h>
    #define BEEP(fre, dur) printf("\a")
#endif


void QuizGame::play_quiz() {
    std::cout << "Welcome to C++ Quiz!\n";
    int score = 0;

    // Shuffle questions
    shuffle(begin(questions), end(questions), std::default_random_engine(time(0)));
    
    for (int q = 0; q < NUM_QUESTIONS; q++) {
        display_question(questions[q], q+1);
        countdown_timer();
        
        char user_answer = get_user_answer();
        char correct_answer = questions[q][5][0];
        
        int result = check_answer(user_answer, correct_answer);
        score = update_score(score, result);
    }
    
    std::cout << "\nYour final score is: " << score << " / " << NUM_QUESTIONS << std::endl;
    std::cout << "Thanks for playing!\n";
}


void QuizGame::display_question(const std::string question[], int question_number){
    std::cout << "\n====================" << std::endl;
    std::cout << "Question " << question_number << ": " << question[0] << std::endl;
    for (int i = 1; i <= 4; i++) {
        std::cout << question[i] << std::endl;
    }
}

void QuizGame::countdown_timer() {
    std::cout << "\nYou have 10 seconds to think...\n";
    for (int i = 10; i > 0; i--) {
        std::cout << "\rTime left: " << i << " seconds " << std::flush;

        if (i == 1) {
            BEEP(1000, 150);
        } else {
            BEEP(1000, 80);
        }

        using namespace std::chrono_literals;
        std::this_thread::sleep_for(1s);
    }
    std::cout << std::endl;
}

char QuizGame::get_user_answer(){
    char answer = '\0';
    std::cout << "Now enter your answer (A, B, C, D): ";
    std::cin >> answer;
    if(std::cin.fail()){
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    answer = toupper(answer);
    if (answer >= 'A' && answer <= 'D') {
        return answer;
    }
    return '\0';
}

int QuizGame::check_answer(char user_answer, char correct_answer) {
    
    if(user_answer == correct_answer) {
        std::cout << "Answer is correct!\n";

        return 1;
    }else {
        std::cout << "Your answer is wrong! The correct answer is " << correct_answer << ".\n";

        return 0;
    }
}


int QuizGame::update_score(int score, int result) {

    if(result==1){
        score += 1;
    }else{
        score += 0;
    }
    return score;
}