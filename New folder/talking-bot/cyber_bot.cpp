#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>
#include <random>
#include <chrono>

class CyberSecurityBot {
private:
    std::map<std::string, std::string> knowledge;
    std::mt19937 rng;
    
public:
    CyberSecurityBot() : rng(std::chrono::steady_clock::now().time_since_epoch().count()) {
        // Initialize cybersecurity knowledge base
        knowledge = {
            // WiFi Security & Password Cracking
            {"wifi_security", "🔐 WiFi Security & Password Cracking:\n\n**ETHICAL HACKING ONLY - FOR EDUCATIONAL PURPOSES**\n\n1. **WiFi Password Cracking Methods:**\n   - WPA/WPA2 Handshake Capture (aircrack-ng suite)\n   - WPS PIN attacks (reaver, bully)\n   - Evil Twin attacks (hostapd)\n   - Dictionary/Brute force attacks\n\n2. **College WiFi Security:**\n   - Enterprise networks (WPA2-Enterprise) are much harder to crack\n   - Use social engineering (ask for guest access)\n   - Check for unsecured networks or weak passwords\n   - Look for captive portals with vulnerabilities\n\n3. **Tools & Commands:**\n   - airmon-ng start wlan0\n   - airodump-ng wlan0mon\n   - aireplay-ng --deauth 10 -a [AP_MAC]\n   - aircrack-ng -w wordlist.txt capture.cap\n\n**⚠️ WARNING: Only test on networks you own or have explicit permission to test!**"},
            
            {"password_cracking", "🔓 Password Cracking Techniques:\n\n1. **Hash Cracking:**\n   - John the Ripper: john --wordlist=rockyou.txt hashes.txt\n   - Hashcat: hashcat -m 1000 -a 0 hashes.txt wordlist.txt\n   - Online rainbow tables (for weak hashes)\n\n2. **Attack Types:**\n   - Dictionary attacks (common passwords)\n   - Brute force (try all combinations)\n   - Hybrid attacks (dictionary + rules)\n   - Mask attacks (known patterns)\n\n3. **Password Security:**\n   - Use 12+ character passwords\n   - Mix uppercase, lowercase, numbers, symbols\n   - Avoid dictionary words\n   - Enable 2FA whenever possible"},
            
            {"penetration_testing", "🎯 Penetration Testing:\n\n1. **Phases:**\n   - Reconnaissance (nmap, recon-ng)\n   - Scanning & Enumeration\n   - Vulnerability Assessment\n   - Exploitation (Metasploit)\n   - Post-exploitation\n   - Reporting\n\n2. **Essential Tools:**\n   - Kali Linux distribution\n   - Nmap for network scanning\n   - Metasploit for exploitation\n   - Burp Suite for web apps\n   - Wireshark for network analysis\n\n3. **Common Vulnerabilities:**\n   - SQL Injection\n   - Cross-Site Scripting (XSS)\n   - Buffer overflows\n   - Unpatched systems\n   - Weak authentication"},
            
            {"web_security", "🌐 Web Application Security:\n\n1. **OWASP Top 10:**\n   - Injection flaws\n   - Broken authentication\n   - Sensitive data exposure\n   - XML External Entities (XXE)\n   - Broken access control\n\n2. **Testing Techniques:**\n   - SQL injection testing\n   - XSS payload injection\n   - CSRF token bypass\n   - Directory traversal\n   - File upload vulnerabilities\n\n3. **Security Headers:**\n   - Content-Security-Policy\n   - X-Frame-Options\n   - X-XSS-Protection\n   - Strict-Transport-Security"},
            
            {"malware_analysis", "🦠 Malware Analysis:\n\n1. **Static Analysis:**\n   - File signatures and hashes\n   - PE/ELF header analysis\n   - String analysis\n   - Disassembly (IDA Pro, Ghidra)\n\n2. **Dynamic Analysis:**\n   - Sandboxed execution\n   - Process monitoring\n   - Network traffic analysis\n   - System call tracing\n\n3. **Tools:**\n   - VMware/VirtualBox (isolation)\n   - Wireshark (network)\n   - Process Monitor\n   - OllyDbg/x64dbg"},
            
            {"network_security", "🌐 Network Security:\n\n1. **Network Scanning:**\n   - nmap -sS -A target_ip\n   - masscan for fast scanning\n   - zmap for internet-wide scans\n\n2. **Packet Analysis:**\n   - Wireshark for deep inspection\n   - tcpdump for command line\n   - NetworkMiner for forensics\n\n3. **Security Devices:**\n   - Firewalls (iptables, pfSense)\n   - IDS/IPS systems\n   - Network segmentation\n   - VPN implementations"},
            
            {"cryptography", "🔐 Cryptography & Encryption:\n\n1. **Symmetric Encryption:**\n   - AES (Advanced Encryption Standard)\n   - ChaCha20-Poly1305\n   - Key management challenges\n\n2. **Asymmetric Encryption:**\n   - RSA (key sizes 2048+)\n   - Elliptic Curve Cryptography\n   - Diffie-Hellman key exchange\n\n3. **Hashing:**\n   - SHA-256, SHA-3\n   - bcrypt, scrypt, Argon2\n   - HMAC for integrity"},
            
            {"social_engineering", "🎭 Social Engineering:\n\n1. **Techniques:**\n   - Phishing emails\n   - Pretexting (fake scenarios)\n   - Baiting (USB drops)\n   - Tailgating (physical access)\n\n2. **Defense:**\n   - Security awareness training\n   - Email filtering\n   - Multi-factor authentication\n   - Verify requests through different channels\n\n3. **Red Team Tactics:**\n   - OSINT gathering\n   - Spear phishing\n   - Vishing (voice phishing)\n   - Physical security testing"},
            
            // CSE Projects
            {"blockchain_project", "⛓️ Blockchain CSE Project Ideas:\n\n1. **Decentralized Voting System:**\n   - Smart contracts on Ethereum\n   - Zero-knowledge proofs for privacy\n   - IPFS for data storage\n\n2. **Supply Chain Tracking:**\n   - Track products from origin to consumer\n   - QR codes + blockchain verification\n   - Hyperledger Fabric implementation\n\n3. **Digital Identity Management:**\n   - Self-sovereign identity\n   - Verifiable credentials\n   - Integration with existing systems"},
            
            {"ai_ml_project", "🤖 AI/ML CSE Project Ideas:\n\n1. **Cybersecurity AI:**\n   - Malware detection using CNNs\n   - Network intrusion detection\n   - Phishing email classification\n\n2. **Computer Vision Projects:**\n   - Real-time object detection\n   - Facial recognition system\n   - Medical image analysis\n\n3. **NLP Projects:**\n   - Sentiment analysis\n   - Chatbot development\n   - Text summarization"},
            
            {"web_development", "💻 Web Development Projects:\n\n1. **Full-Stack Applications:**\n   - React + Node.js + MongoDB\n   - Django + PostgreSQL\n   - Vue.js + Express + MySQL\n\n2. **Security Features:**\n   - JWT authentication\n   - Rate limiting\n   - Input validation\n   - HTTPS implementation\n\n3. **Modern Technologies:**\n   - Progressive Web Apps\n   - WebAssembly integration\n   - Real-time features (WebSockets)"},
            
            {"mobile_development", "📱 Mobile App Development:\n\n1. **Cross-Platform:**\n   - Flutter (Dart)\n   - React Native\n   - Xamarin\n\n2. **Security Considerations:**\n   - Secure storage\n   - Certificate pinning\n   - Obfuscation\n\n3. **Features:**\n   - Biometric authentication\n   - Push notifications\n   - Offline functionality"},
            
            // Electronics & IoT
            {"arduino_projects", "🔧 Arduino Electronics Projects:\n\n1. **Security Systems:**\n   - Motion detection with PIR sensors\n   - RFID access control\n   - Camera surveillance with ESP32\n\n2. **IoT Projects:**\n   - Weather monitoring station\n   - Home automation system\n   - Smart irrigation controller\n\n3. **Components:**\n   - Sensors: DHT22, ultrasonic, accelerometer\n   - Communication: WiFi, Bluetooth, LoRa\n   - Displays: OLED, LCD, LED matrices"},
            
            {"raspberry_pi", "🥧 Raspberry Pi Projects:\n\n1. **Cybersecurity Lab:**\n   - Portable penetration testing rig\n   - Network monitoring device\n   - Honeypot deployment\n\n2. **Home Server:**\n   - NAS (Network Attached Storage)\n   - VPN server (OpenVPN/WireGuard)\n   - Media server (Plex/Jellyfin)\n\n3. **Advanced Projects:**\n   - Cluster computing\n   - AI/ML edge computing\n   - IoT gateway"},
            
            {"iot_security", "🔒 IoT Security:\n\n1. **Common Vulnerabilities:**\n   - Default passwords\n   - Unencrypted communication\n   - Insecure firmware updates\n   - Poor authentication\n\n2. **Security Measures:**\n   - Network segmentation\n   - Regular firmware updates\n   - Strong authentication\n   - Encrypted protocols (TLS/SSL)\n\n3. **Testing Tools:**\n   - MQTT fuzzing\n   - CoAP security testing\n   - Hardware analysis"},
            
            {"microcontrollers", "⚡ Microcontroller Programming:\n\n1. **Popular Platforms:**\n   - Arduino (AVR, ESP32/ESP8266)\n   - STM32 ARM Cortex-M\n   - PIC microcontrollers\n\n2. **Programming Languages:**\n   - C/C++ (most common)\n   - MicroPython\n   - Assembly (for optimization)\n\n3. **Applications:**\n   - Sensor data collection\n   - Motor control systems\n   - Communication protocols"},
            
            // Ethical Hacking & Tools
            {"ethical_hacking", "⚖️ Ethical Hacking Guidelines:\n\n1. **Legal Requirements:**\n   - Written permission from network owner\n   - Scope of engagement clearly defined\n   - Non-disclosure agreements\n   - Liability insurance\n\n2. **Methodology:**\n   - OWASP Testing Guide\n   - NIST Cybersecurity Framework\n   - PTES (Penetration Testing Execution Standard)\n\n3. **Certifications:**\n   - CEH (Certified Ethical Hacker)\n   - OSCP (Offensive Security Certified Professional)\n   - CISSP (Certified Information Systems Security Professional)"},
            
            {"kali_linux", "🐉 Kali Linux Tools:\n\n1. **Information Gathering:**\n   - Nmap, Masscan\n   - Recon-ng, theHarvester\n   - Maltego, SpiderFoot\n\n2. **Vulnerability Assessment:**\n   - OpenVAS, Nikto\n   - SQLmap, Burp Suite\n   - Metasploit Framework\n\n3. **Post Exploitation:**\n   - Empire, Cobalt Strike\n   - Mimikatz, BloodHound\n   - PowerShell Empire"},
            
            {"forensics", "🔍 Digital Forensics:\n\n1. **Disk Analysis:**\n   - Autopsy, FTK Imager\n   - dd command for imaging\n   - File carving techniques\n\n2. **Memory Analysis:**\n   - Volatility Framework\n   - Memory dump acquisition\n   - Process and network analysis\n\n3. **Network Forensics:**\n   - Wireshark analysis\n   - Log file examination\n   - Timeline reconstruction"}
        };
    }
    
    std::string toLowerCase(const std::string& str) {
        std::string result = str;
        std::transform(result.begin(), result.end(), result.begin(), ::tolower);
        return result;
    }
    
    std::string findBestMatch(const std::string& input) {
        std::string lowerInput = toLowerCase(input);
        
        // Direct keyword matching
        std::map<std::vector<std::string>, std::string> keywords = {
            {{"wifi", "wireless", "wpa", "wep", "aircrack", "college", "university"}, "wifi_security"},
            {{"password", "crack", "hash", "john", "hashcat", "brute", "dictionary"}, "password_cracking"},
            {{"pentest", "penetration", "metasploit", "exploit", "vulnerability"}, "penetration_testing"},
            {{"web", "owasp", "sql", "xss", "injection", "burp"}, "web_security"},
            {{"malware", "virus", "analysis", "sandbox", "ida", "ghidra"}, "malware_analysis"},
            {{"network", "nmap", "wireshark", "firewall", "ids", "ips"}, "network_security"},
            {{"crypto", "encryption", "aes", "rsa", "hash", "cipher"}, "cryptography"},
            {{"social", "phishing", "engineering", "pretexting"}, "social_engineering"},
            {{"blockchain", "bitcoin", "ethereum", "smart", "contract"}, "blockchain_project"},
            {{"ai", "ml", "machine", "learning", "neural", "tensorflow"}, "ai_ml_project"},
            {{"web", "development", "react", "node", "django", "javascript"}, "web_development"},
            {{"mobile", "app", "flutter", "react", "native", "android", "ios"}, "mobile_development"},
            {{"arduino", "microcontroller", "sensor", "led", "servo"}, "arduino_projects"},
            {{"raspberry", "pi", "rpi", "linux", "server", "nas"}, "raspberry_pi"},
            {{"iot", "internet", "things", "mqtt", "sensor", "esp32"}, "iot_security"},
            {{"microcontroller", "embedded", "stm32", "pic", "avr"}, "microcontrollers"},
            {{"ethical", "hacking", "legal", "permission", "ceh"}, "ethical_hacking"},
            {{"kali", "linux", "tools", "nmap", "metasploit"}, "kali_linux"},
            {{"forensics", "investigation", "autopsy", "volatility"}, "forensics"}
        };
        
        // Find matching topic
        for (const auto& keywordPair : keywords) {
            for (const std::string& keyword : keywordPair.first) {
                if (lowerInput.find(keyword) != std::string::npos) {
                    return knowledge[keywordPair.second];
                }
            }
        }
        
        return "I specialize in cybersecurity, ethical hacking, CSE projects, electronics, AI/ML integrations, and password security. Try asking about:\n\n🔐 WiFi security and password cracking\n🎯 Penetration testing techniques\n🌐 Web application security\n🦠 Malware analysis\n⛓️ Blockchain projects\n🤖 AI/ML cybersecurity projects\n🔧 Arduino and IoT security\n🥧 Raspberry Pi projects\n\nWhat would you like to learn about?";
    }
    
    void startChat() {
        std::cout << "=================================================\n";
        std::cout << "🔒 CYBERSECURITY & TECH AI ASSISTANT 🔒\n";
        std::cout << "=================================================\n";
        std::cout << "Specialized Knowledge Areas:\n";
        std::cout << "• WiFi Security & Password Cracking\n";
        std::cout << "• Ethical Hacking & Penetration Testing\n";
        std::cout << "• CSE Projects (Web, Mobile, ML, Blockchain)\n";
        std::cout << "• Electronics (Arduino, Raspberry Pi, IoT)\n";
        std::cout << "• AI/ML Integrations & Computer Vision\n";
        std::cout << "• Digital Forensics & Malware Analysis\n";
        std::cout << "=================================================\n";
        std::cout << "Hi! I'm your cybersecurity specialist. What would you like to learn about?\n\n";
        
        std::string input;
        while (true) {
            std::cout << "[You]: ";
            std::getline(std::cin, input);
            
            if (input.empty()) continue;
            
            std::string lowerInput = toLowerCase(input);
            if (lowerInput == "exit" || lowerInput == "quit" || lowerInput == "bye") {
                std::cout << "\n[Bot]: Stay safe and hack ethically! 🔒\n";
                break;
            }
            
            std::cout << "\n[Bot]: " << findBestMatch(input) << "\n\n";
        }
    }
};

int main() {
    CyberSecurityBot bot;
    bot.startChat();
    return 0;
}