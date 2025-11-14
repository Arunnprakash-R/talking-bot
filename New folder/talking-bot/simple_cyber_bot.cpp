#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>

class SimpleCyberBot {
private:
    std::map<std::string, std::string> knowledge;

    void initializeKnowledge() {
        // Linux Installation & Basics
        knowledge["linux"] = "LINUX INSTALLATION GUIDE:\n\n1. BEGINNER DISTRIBUTIONS:\n   - Ubuntu: Most user-friendly, great community support\n   - Linux Mint: Windows-like interface\n   - Kali Linux: For cybersecurity (advanced users)\n\n2. INSTALLATION METHODS:\n   - Dual Boot: Keep Windows + Linux\n   - Virtual Machine: Use VirtualBox (safest for beginners)\n   - Live USB: Test without installing\n\n3. BASIC INSTALLATION STEPS:\n   a) Download ISO from official website\n   b) Create bootable USB with Rufus\n   c) Boot from USB (change BIOS order)\n   d) Follow installation wizard\n   e) Create user account\n\n4. FIRST COMMANDS TO LEARN:\n   - ls: list files\n   - cd: change directory\n   - sudo: run as admin\n   - apt install: install software\n   - mkdir: create folder\n   - cp: copy files\n   - mv: move/rename files";

        // WiFi Security & Password Cracking
        knowledge["wifi"] = "WIFI PASSWORD CRACKING (ETHICAL HACKING):\n\n1. LEGAL DISCLAIMER:\n   - Only test on networks you own\n   - Written permission required for penetration testing\n   - Unauthorized access is illegal\n\n2. WPA2/WPA3 ATTACKS:\n   - Handshake capture with airodump-ng\n   - Dictionary attacks using aircrack-ng\n   - PMKID attacks (more stealthy)\n\n3. TOOLS NEEDED:\n   - Kali Linux\n   - WiFi adapter with monitor mode\n   - Wordlists (rockyou.txt, custom lists)\n\n4. BASIC PROCESS:\n   - Put adapter in monitor mode: airmon-ng start wlan0\n   - Scan networks: airodump-ng wlan0mon\n   - Capture handshake: airodump-ng -c [channel] --bssid [MAC] -w capture wlan0mon\n   - Deauth attack: aireplay-ng --deauth 10 -a [AP_MAC] wlan0mon\n   - Crack with wordlist: aircrack-ng -w wordlist.txt capture.cap";

        // Cybersecurity Basics
        knowledge["cybersecurity"] = "CYBERSECURITY FUNDAMENTALS:\n\n1. CIA TRIAD:\n   - Confidentiality: Data protection from unauthorized access\n   - Integrity: Ensuring data hasn't been tampered with\n   - Availability: Systems accessible when needed\n\n2. COMMON ATTACK TYPES:\n   - Phishing: Fake emails/websites\n   - Malware: Viruses, ransomware, trojans\n   - SQL Injection: Database attacks\n   - XSS: Cross-site scripting\n   - MITM: Man-in-the-middle attacks\n\n3. DEFENSE STRATEGIES:\n   - Strong passwords + 2FA\n   - Regular software updates\n   - Network segmentation\n   - Employee training\n   - Incident response plans";

        // Hacking Basics
        knowledge["hacking"] = "ETHICAL HACKING BASICS:\n\n1. TYPES OF HACKERS:\n   - White Hat: Ethical hackers, help improve security\n   - Black Hat: Malicious hackers\n   - Gray Hat: In between\n\n2. PENETRATION TESTING PHASES:\n   - Reconnaissance: Information gathering\n   - Scanning: Finding vulnerabilities\n   - Exploitation: Gaining access\n   - Post-exploitation: Maintaining access\n   - Reporting: Documenting findings\n\n3. ESSENTIAL TOOLS:\n   - Nmap: Network scanning\n   - Metasploit: Exploitation framework\n   - Burp Suite: Web application testing\n   - Wireshark: Network analysis\n   - John the Ripper: Password cracking";

        // Electronics Projects
        knowledge["arduino"] = "ARDUINO SECURITY PROJECTS:\n\n1. RFID DOOR LOCK:\n   - Components: Arduino Uno, RFID reader, servo motor, LCD\n   - Features: Card authentication, access logging\n   - Security: Encrypted card data, anti-tampering\n\n2. NETWORK INTRUSION DETECTOR:\n   - Monitor network traffic patterns\n   - Alert on suspicious activity\n   - Log security events\n\n3. PASSWORD MANAGER DEVICE:\n   - Hardware-based password storage\n   - Encrypted memory\n   - USB HID keyboard emulation";

        // CSE Projects
        knowledge["projects"] = "CYBERSECURITY PROJECT IDEAS:\n\n1. WEB APPLICATION SECURITY:\n   - Vulnerability scanner\n   - SQL injection detector\n   - XSS prevention tool\n\n2. NETWORK SECURITY:\n   - Firewall management system\n   - Intrusion detection system\n   - VPN client application\n\n3. MOBILE SECURITY:\n   - Secure messaging app\n   - Mobile malware detector\n   - Privacy-focused browser\n\n4. BLOCKCHAIN SECURITY:\n   - Smart contract auditor\n   - Decentralized identity system\n   - Secure voting platform";

        // AI/ML in Security
        knowledge["ai"] = "AI/ML IN CYBERSECURITY:\n\n1. THREAT DETECTION:\n   - Machine learning for anomaly detection\n   - Behavioral analysis of network traffic\n   - Automated malware classification\n\n2. SECURITY AUTOMATION:\n   - Incident response automation\n   - Vulnerability assessment\n   - Fraud detection systems\n\n3. DEFENSIVE AI:\n   - CAPTCHA systems\n   - Biometric authentication\n   - Deepfake detection";

        // Password Security
        knowledge["password"] = "PASSWORD SECURITY & CRACKING:\n\n1. STRONG PASSWORD RULES:\n   - 12+ characters minimum\n   - Mix of uppercase, lowercase, numbers, symbols\n   - Unique for each account\n   - Use password managers\n\n2. CRACKING TECHNIQUES:\n   - Dictionary attacks\n   - Brute force\n   - Rainbow tables\n   - Social engineering\n\n3. PROTECTION METHODS:\n   - Salted hashing (bcrypt, scrypt)\n   - Multi-factor authentication\n   - Account lockout policies\n   - Regular password audits";
    }

    std::string toLowerCase(const std::string& str) {
        std::string result = str;
        std::transform(result.begin(), result.end(), result.begin(), ::tolower);
        return result;
    }

    bool containsKeyword(const std::string& input, const std::string& keyword) {
        return toLowerCase(input).find(toLowerCase(keyword)) != std::string::npos;
    }

public:
    SimpleCyberBot() {
        initializeKnowledge();
    }

    void displayHeader() {
        std::cout << "\n========================================\n";
        std::cout << "🔒 CYBERSECURITY AI ASSISTANT 🔒\n";
        std::cout << "========================================\n";
        std::cout << "Topics I can help with:\n";
        std::cout << "• Linux installation & commands\n";
        std::cout << "• WiFi security & ethical hacking\n";
        std::cout << "• Cybersecurity fundamentals\n";
        std::cout << "• Arduino security projects\n";
        std::cout << "• CSE project ideas\n";
        std::cout << "• AI/ML in cybersecurity\n";
        std::cout << "• Password security\n";
        std::cout << "========================================\n";
        std::cout << "Type 'exit' or 'quit' to end the session.\n";
        std::cout << "========================================\n\n";
    }

    std::string findResponse(const std::string& input) {
        std::string lowerInput = toLowerCase(input);
        
        // Check for specific keywords and return relevant knowledge
        if (containsKeyword(input, "linux") || containsKeyword(input, "install") || containsKeyword(input, "ubuntu")) {
            return knowledge["linux"];
        }
        else if (containsKeyword(input, "wifi") || containsKeyword(input, "wireless") || containsKeyword(input, "crack") || containsKeyword(input, "password")) {
            return knowledge["wifi"];
        }
        else if (containsKeyword(input, "cybersecurity") || containsKeyword(input, "security") || containsKeyword(input, "cyber")) {
            return knowledge["cybersecurity"];
        }
        else if (containsKeyword(input, "hack") || containsKeyword(input, "penetration") || containsKeyword(input, "pentest")) {
            return knowledge["hacking"];
        }
        else if (containsKeyword(input, "arduino") || containsKeyword(input, "electronics") || containsKeyword(input, "hardware")) {
            return knowledge["arduino"];
        }
        else if (containsKeyword(input, "project") || containsKeyword(input, "cse") || containsKeyword(input, "development")) {
            return knowledge["projects"];
        }
        else if (containsKeyword(input, "ai") || containsKeyword(input, "machine learning") || containsKeyword(input, "ml")) {
            return knowledge["ai"];
        }
        else if (containsKeyword(input, "password") && !containsKeyword(input, "wifi")) {
            return knowledge["password"];
        }
        else {
            return "I specialize in cybersecurity topics. Try asking about:\n"
                   "- 'How to install Linux?'\n"
                   "- 'WiFi password cracking'\n"
                   "- 'Cybersecurity basics'\n"
                   "- 'Arduino security projects'\n"
                   "- 'CSE project ideas'\n"
                   "- 'AI in cybersecurity'\n"
                   "- 'Password security'";
        }
    }

    void run() {
        displayHeader();
        std::string input;
        
        while (true) {
            std::cout << "\n[You]: ";
            std::getline(std::cin, input);
            
            if (input.empty()) continue;
            
            // Check for exit commands
            std::string lowerInput = toLowerCase(input);
            if (lowerInput == "exit" || lowerInput == "quit" || lowerInput == "bye") {
                std::cout << "\n[Bot]: Thanks for using the Cybersecurity AI Assistant! Stay secure! 🔒\n";
                break;
            }
            
            std::cout << "\n[Bot]: " << findResponse(input) << "\n";
        }
    }
};

int main() {
    SimpleCyberBot bot;
    bot.run();
    return 0;
}