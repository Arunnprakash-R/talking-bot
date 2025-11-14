# 🤖 Advanced Talking Bot - ChatGPT Clone

<div align="center">

![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)
![OpenAI](https://img.shields.io/badge/OpenAI-412991?style=for-the-badge&logo=openai&logoColor=white)
![License](https://img.shields.io/badge/License-MIT-green.svg?style=for-the-badge)

**A powerful, lightweight console-based chatbot powered by OpenAI's GPT API**

*Experience intelligent conversations with the simplicity of C++ and the power of AI*

[🚀 Quick Start](#-quick-start) • [📦 Installation](#-installation) • [💡 Usage](#-usage) • [🤝 Contributing](#-contributing)

</div>

---

## ✨ Features

- 🎯 **Real-time AI Responses** - Powered by OpenAI's GPT models
- 💬 **Interactive Console Chat** - Simple and intuitive command-line interface
- ⚡ **Fast & Lightweight** - Built with pure C++ for optimal performance
- 🔒 **Secure API Integration** - Safe handling of API keys and requests
- 🎨 **Clean Architecture** - Easy to understand and modify

---

## 🚀 Quick Start

Get up and running in 3 simple steps:

```bash
# 1. Clone the repository
git clone https://github.com/Arunnprakash-R/talking-bot.git
cd talking-bot

# 2. Compile the project
g++ main.cpp -o advanced_chatbot -lcurl

# 3. Run the bot
./advanced_chatbot
```

---

## 📋 Prerequisites

Before diving in, make sure you have:

| Requirement | Description | Status |
|------------|-------------|--------|
| **C++ Compiler** | g++ or any modern C++ compiler | ✅ Required |
| **libcurl** | HTTP request library | ✅ Required |
| **OpenAI API Key** | Get it from [OpenAI Platform](https://platform.openai.com/api-keys) | ✅ Required |

---

## 📦 Installation

### Step 1: Install Dependencies

#### 🐧 **Ubuntu/Debian**
```bash
sudo apt-get update
sudo apt-get install libcurl4-openssl-dev
```

#### 🍎 **macOS (Homebrew)**
```bash
brew install curl
```

#### 🪟 **Windows**
Refer to the [official curl documentation](https://curl.se/docs/) for installation instructions.

### Step 2: Download Required Headers

This project uses two header-only libraries:
- `openai.hpp` - OpenAI API wrapper
- `json.hpp` - JSON parsing library

> ⚠️ **Note:** Ensure both headers are in the same directory as `main.cpp`

### Step 3: Configure API Key

Open `main.cpp` and replace the placeholder with your actual OpenAI API key:

```cpp
const std::string API_KEY = "sk-your-actual-api-key-here";  // 🔑 Add your key
```

---

## 🔨 Compilation

Compile the project with the following command:

```bash
g++ main.cpp -o advanced_chatbot -lcurl
```

### 🔧 Compilation Flags (Optional)

For optimized builds, you can add:

```bash
g++ main.cpp -o advanced_chatbot -lcurl -O3 -Wall -Wextra
```

---

## 💡 Usage

### Starting the Bot

```bash
./advanced_chatbot
```

### Interacting with the Bot

```
🤖 Bot: Hello! I'm your AI assistant. How can I help you today?
👤 You: What is machine learning?
🤖 Bot: Machine learning is a subset of artificial intelligence...

👤 You: exit
🤖 Bot: Goodbye! Have a great day!
```

### Commands

| Command | Description |
|---------|-------------|
| `exit` | Exit the conversation |
| `quit` | Exit the conversation |
| Any other text | Chat with the AI |

---

## 🗂️ Project Structure

```
talking-bot/
│
├── main.cpp           # Main application logic
├── openai.hpp         # OpenAI API wrapper
├── json.hpp           # JSON parsing library
├── README.md          # Project documentation
├── LICENSE            # MIT License
└── .gitignore         # Git ignore rules
```

---

## 🎯 Roadmap

- [ ] Add conversation history
- [ ] Support for multiple AI models
- [ ] GUI interface
- [ ] Voice input/output
- [ ] Multi-language support
- [ ] Docker containerization

---

## 🤝 Contributing

Contributions are welcome! Feel free to:

1. 🍴 Fork the repository
2. 🔨 Create a new branch (`git checkout -b feature/amazing-feature`)
3. 💾 Commit your changes (`git commit -m 'Add amazing feature'`)
4. 📤 Push to the branch (`git push origin feature/amazing-feature`)
5. 🎉 Open a Pull Request

---

## 📝 License

This project is licensed under the **MIT License** - see the [LICENSE](LICENSE) file for details.

---

## ⚠️ Important Notes

- 🔐 **Never commit your API key** to version control
- 💰 OpenAI API usage incurs costs - monitor your usage on the [OpenAI dashboard](https://platform.openai.com/usage)
- 🌐 Requires active internet connection for API calls

---

## 📚 Resources

- [OpenAI API Documentation](https://platform.openai.com/docs/)
- [libcurl Documentation](https://curl.se/libcurl/)
- [C++ Reference](https://en.cppreference.com/)

---

## 🙋‍♂️ Support

Having issues? Feel free to:
- 🐛 [Open an issue](https://github.com/Arunnprakash-R/talking-bot/issues)
- ⭐ Star this repo if you find it helpful!

---

<div align="center">

**Made with ❤️ by [Arunnprakash-R](https://github.com/Arunnprakash-R)**

*If you found this project useful, consider giving it a ⭐!*

</div>
