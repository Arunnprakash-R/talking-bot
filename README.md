# Advanced Talking Bot (ChatGPT Clone)

This is a simple, text-based chatbot that uses the OpenAI API to provide intelligent responses, similar to ChatGPT.

## Prerequisites

Before you can compile and run this bot, you'll need the following:

1.  **A C++ compiler** (like g++).
2.  **The `libcurl` library.** This is used to make HTTP requests to the OpenAI API.
3.  **An OpenAI API Key.**

## Setup

1.  **Install `libcurl`:**
    *   **On Ubuntu/Debian:**
        ```bash
        sudo apt-get update
        sudo apt-get install libcurl4-openssl-dev
        ```
    *   **On macOS (using Homebrew):**
        ```bash
        brew install curl
        ```
    *   **On other systems:** Please refer to the official `curl` documentation.

2.  **Download Required Headers:**
    This project requires two header-only libraries. Make sure `openai.hpp` and `json.hpp` are in the same directory as `main.cpp`.

3.  **Set Your API Key:**
    Open the `main.cpp` file and replace the placeholder `"YOUR_API_KEY"` with your actual OpenAI API key:
    ```cpp
    const std::string API_KEY = "YOUR_API_KEY"; // Replace with your key
    ```

## Compilation

To compile the bot, run the following command. This command links the `libcurl` library, which is required for the bot to communicate with the OpenAI API.

```bash
g++ main.cpp -o advanced_chatbot -lcurl
```

## Running the Bot

Once compiled, you can run the bot with the following command:

```bash
./advanced_chatbot
```

## Usage

The bot will greet you, and you can interact with it by typing messages in the console. To exit the conversation, simply type `exit` or `quit`.
