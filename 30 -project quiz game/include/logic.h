//?=============================================================
//? New Version

/*

#pragma once

#include <iostream>
#include <array>
#include <string>
#include <vector>

#ifdef _WIN32
    #include <windows.h>
    #define BEEP(fre, dur) Beep(fre, dur)
#else
    #include <unistd.h>
    #define BEEP(fre, dur) do { std::cout << '\a' << std::flush; } while (0)
#endif

struct Question {
    std::string prompt;
    std::array<std::string, 4> options;
    char correct_answer;
};

class QuizGame {
public:
    QuizGame();
    void play_quiz();

private:

    static constexpr int NUM_QUESTIONS = 5;
    static constexpr int QUESTION_PARTS = 6;

    
    std::vector<Question> questions_;

    void display_question(const Question& question, int question_number) const;
    void countdown_timer(int seconds) const;
    char get_user_answer() const;
    int check_answer(char user_answer, char correct_answer) const;
    int update_score(int score, int result) const;
};
*/

//?=============================================================
//? Old version


#pragma  once

#include <iostream>
#include <string>
#include <algorithm>
#include <random>
#include <thread>
#include <cctype>
#include<ios>
#include<limits>

class QuizGame{

    private:
    
    static constexpr int NUM_QUESTIONS = 5;
    static constexpr int QUESTION_PARTS = 6;

    std::string questions[NUM_QUESTIONS][QUESTION_PARTS] = {
        {"What does 'cout' stand for in C++?", 
         "A) Character Output", "B) Console Output", "C) Common Output", "D) Computer Output", "B"},
        
        {"Which operator is used to allocate memory in C++?", 
         "A) new", "B) malloc", "C) create", "D) alloc", "A"},
    
        {"Which data type is used to store true/false values in C++?", 
         "A) bool", "B) bit", "C) boolean", "D) flag", "A"},
        
        {"Which of these is NOT a C++ loop structure?", 
         "A) for", "B) while", "C) do-while", "D) repeat-until", "D"},
        
        {"What is the default access specifier for class members in C++?", 
         "A) public", "B) private", "C) protected", "D) package", "B"}
    };


    // now functions to run these questions

    public:

    void play_quiz(); // to start quiz

    private:
    void display_question(const std::string question[], int question_number);
    // to show questions

    void countdown_timer(); // to show count down timer

    char get_user_answer(); // now we will take user answer

    int check_answer(char user_answer, char correct_answer);//to check user aswer

    int update_score(int score, int result); //to update score
};