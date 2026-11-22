#include<iostream>
#include<string>
#include<string_view>
class Person{

    protected:
    std::string name;

    Person(std::string_view name){
        this->name = name;
    }

    //;
    Person() = default;
    void setName(std::string_view name){
        this->name = name;
    }
};


class FootballPlayer : public Person{
    std::string gameName;

public:
    FootballPlayer(std::string_view name , std::string_view gameName)
    :Person(name){
        this->gameName = gameName;
    }

    void display(){
        std::cout << "Player Name :" << name << std::endl;
        std::cout << "Game name   :" << gameName << std::endl;
    }
};


class CreaketPlayer : public Person{
    std::string gameName;

public:
    CreaketPlayer(std::string_view name , std::string_view gameName)
    :Person(name){
        this->gameName = gameName;
    }

    void display(){
        std::cout << "Player Name :" << name << std::endl;
        std::cout << "Game name   :" << gameName << std::endl;
    }
};


int main(){

    // football player
    FootballPlayer foot_p1("Vikash kumar", "Football");
    foot_p1.display();
    //;
    std::cout << "\n";
    CreaketPlayer c_p1("Ranjit Kumar", "Cricket");
    c_p1.display();

    return 0;
}