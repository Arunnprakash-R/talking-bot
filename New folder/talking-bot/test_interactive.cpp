#include <iostream>
#include <string>

void print_bot_response(const std::string& response) {
    std::cout << "[Bot]: " << response << std::endl;
}

int main() {
    std::string user_input;
    print_bot_response("Hello! I'm a test chatbot. Type anything and I'll echo it back. Type 'exit' to quit.");

    while (true) {
        std::cout << "[You]: ";
        std::getline(std::cin, user_input);

        if (user_input == "exit" || user_input == "quit") {
            print_bot_response("Goodbye! It was nice talking to you.");
            break;
        }

        if (user_input.empty()) {
            print_bot_response("Please type something!");
            continue;
        }

        // Simple echo response for testing
        print_bot_response("You said: \"" + user_input + "\" - This is just a test echo!");
    }

    return 0;
}