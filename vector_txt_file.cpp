#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <random>

//what i learned: I learned how to declare a function prototype that takes in a vector
    // I learned how to call a function and pass a vector into it.
    //I learned howt define a function with a vector in the parameter(line 37)
    //I learned how to make a random number generator and pass a vector index in it to randomly select an index
    // from the vector. I also learned how to store that random index in 'index' and used 'index' in the vector's index
    //to display the random string.


//prototype for the function that prompts user to ask question and displays the 8 ball response
void eightBallResponses( std::vector<std::string> &);

int main() {
    std::ifstream eightball_txt("8_ball_responses.txt");    //define ifstream object named eightball_txt and open 
                                                            //the "8_ball_responses.txt" file
    std::string responses;  //variable is used to store the lines read from the file and then will be pushed into the vector
    

    std::vector<std::string> magic; //vector named 'magic'

    //if file can open, read each line from the file and store it in the 'magic' vector using push_back
    if (eightball_txt.is_open()) { 
        while (std::getline(eightball_txt, responses)) {
            magic.push_back(responses); //push that hoe in there
        }
        eightball_txt.close();  //after adding it to vector, close the damn file
        std::cout << "\n";      //for spacing neatness

        //to visually see the size of it to make sure this shit working
        std::cout << "Vector size: " << magic.size() << "\n";

        eightBallResponses(magic);  //calls the eightBallResponses function and passes the vector to it
    }
    //if file dont open
    else
        std::cout << "Error with opening the file." << "\n";
    return 0;
}

//function definition
void eightBallResponses(std::vector<std::string>& magic) {
    std::random_device indexGenerator;  //create a random device
    std::uniform_int_distribution<int> randomIndex(0, magic.size() - 1); //throw out a random index from i[0] to i[magic.size() - 1
                                                                         //to display a random string
    std::string question;   //so user can type in a question
    std::cout << "Ask a question to see what the magic 8 ball will predict for your future!\n"; //prompt

    int index;   //to store the random index
    while(question != "stop") { //loop will run as long as user does not type 'stop'
        std::cout << "Question: ";
        std::getline(std::cin, question);   //getline reads whitespaces

        if (question == "stop") {
            std::cout << "User said " << question << " exiting program\n";
            break;
        }

        index = randomIndex(indexGenerator);    // each time loop reiterates, a new random index will be stored in index.
        std::cout << magic[index] << "\n";      //display the random index that was randomly stored in 'index'
    }

}