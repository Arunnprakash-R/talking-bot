#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>
#include <random>
#include <chrono>
#include <sstream>

class ComprehensiveCyberBot {
private:
    std::map<std::string, std::string> knowledge;
    std::mt19937 rng;
    
    std::string toLowerCase(const std::string& str) {
        std::string result = str;
        std::transform(result.begin(), result.end(), result.begin(), ::tolower);
        return result;
    }
    
    std::vector<std::string> tokenize(const std::string& str) {
        std::vector<std::string> tokens;
        std::istringstream iss(str);
        std::string token;
        while (iss >> token) {
            tokens.push_back(toLowerCase(token));
        }
        return tokens;
    }
    
public:
    ComprehensiveCyberBot() : rng(std::chrono::steady_clock::now().time_since_epoch().count()) {
        initializeKnowledge();
    }
    
    void initializeKnowledge() {
        // WiFi Security & Password Cracking
        knowledge["wifi_security"] = 
"📡 WIFI SECURITY & PASSWORD CRACKING\n\n"
"⚠️ FOR EDUCATIONAL/AUTHORIZED TESTING ONLY ⚠️\n\n"
"WiFi Security Protocols:\n"
"- WEP: Weak, easily crackable (deprecated)\n"
"- WPA: Better than WEP but still vulnerable\n"
"- WPA2: Current standard with AES encryption\n"
"- WPA3: Latest with enhanced security\n\n"
"WPA/WPA2 Password Cracking Steps:\n"
"1. Monitor Mode: airmon-ng start wlan0\n"
"2. Scan Networks: airodump-ng wlan0mon\n"
"3. Target Network: airodump-ng -c [channel] -w capture --bssid [AP_MAC] wlan0mon\n"
"4. Capture Handshake: aireplay-ng --deauth 10 -a [AP_MAC] wlan0mon\n"
"5. Crack Password: aircrack-ng -w wordlist.txt capture.cap\n\n"
"College WiFi Networks:\n"
"- Enterprise networks (WPA2-Enterprise) are much harder to crack\n"
"- Use legitimate methods: ask for guest access\n"
"- Check for open networks or weak passwords\n"
"- Social engineering (but be ethical!)\n\n"
"Tools: aircrack-ng suite, Hashcat, John the Ripper\n"
"Defense: Strong passwords, WPA3, disable WPS, monitoring";

        knowledge["password_cracking"] = 
"🔓 PASSWORD CRACKING TECHNIQUES\n\n"
"Attack Methods:\n"
"1. Dictionary Attack:\n"
"   - Uses common password lists (rockyou.txt)\n"
"   - Command: john --wordlist=rockyou.txt hashes.txt\n"
"   - Fast but limited to known passwords\n\n"
"2. Brute Force Attack:\n"
"   - Tries all possible combinations\n"
"   - Command: hashcat -m 1000 -a 3 hashes.txt ?a?a?a?a?a?a\n"
"   - Guaranteed but time-intensive\n\n"
"3. Hybrid Attack:\n"
"   - Dictionary + rule modifications\n"
"   - Adds numbers, symbols to dictionary words\n"
"   - Command: john --rules hashes.txt\n\n"
"4. Rainbow Tables:\n"
"   - Precomputed hash lookups\n"
"   - Fast for unsalted hashes\n\n"
"Tools:\n"
"- John the Ripper: Versatile password cracker\n"
"- Hashcat: GPU-accelerated cracking\n"
"- Hydra: Online password attacks\n"
"- Medusa: Multi-threaded login brute-forcer\n\n"
"Hash Types: MD5, SHA-1, NTLM, bcrypt, Argon2\n"
"Defense: Strong passwords, salting, 2FA, rate limiting";

        knowledge["penetration_testing"] = 
"🎯 PENETRATION TESTING METHODOLOGY\n\n"
"Testing Phases:\n"
"1. Pre-engagement:\n"
"   - Define scope and authorization\n"
"   - Rules of engagement\n"
"   - Timeline and deliverables\n\n"
"2. Information Gathering:\n"
"   - OSINT (Open Source Intelligence)\n"
"   - DNS enumeration: nslookup, dig, fierce\n"
"   - Social media reconnaissance\n"
"   - Subdomain discovery\n\n"
"3. Vulnerability Assessment:\n"
"   - Network scanning: nmap -sS -A target_ip\n"
"   - Web scanning: nikto, dirb, gobuster\n"
"   - Service enumeration\n"
"   - Vulnerability databases (CVE, NVD)\n\n"
"4. Exploitation:\n"
"   - Manual testing\n"
"   - Metasploit framework\n"
"   - Custom exploit development\n"
"   - Proof of concept creation\n\n"
"5. Post-exploitation:\n"
"   - Privilege escalation\n"
"   - Lateral movement\n"
"   - Data exfiltration simulation\n"
"   - Persistence mechanisms\n\n"
"Essential Tools:\n"
"- Kali Linux (complete testing platform)\n"
"- Nmap (network discovery)\n"
"- Metasploit (exploitation framework)\n"
"- Burp Suite (web application testing)\n"
"- Wireshark (network analysis)";

        knowledge["web_security"] = 
"🌐 WEB APPLICATION SECURITY\n\n"
"OWASP Top 10 Vulnerabilities:\n"
"1. Injection (SQL, NoSQL, OS command)\n"
"2. Broken Authentication\n"
"3. Sensitive Data Exposure\n"
"4. XML External Entities (XXE)\n"
"5. Broken Access Control\n"
"6. Security Misconfiguration\n"
"7. Cross-Site Scripting (XSS)\n"
"8. Insecure Deserialization\n"
"9. Using Components with Known Vulnerabilities\n"
"10. Insufficient Logging & Monitoring\n\n"
"Testing Techniques:\n"
"- SQL Injection: ' OR '1'='1\n"
"- XSS: <script>alert('XSS')</script>\n"
"- CSRF: Cross-site request forgery\n"
"- Directory traversal: ../../../etc/passwd\n"
"- File upload vulnerabilities\n\n"
"Security Headers:\n"
"- Content-Security-Policy\n"
"- X-Frame-Options\n"
"- X-XSS-Protection\n"
"- Strict-Transport-Security\n\n"
"Tools: Burp Suite, OWASP ZAP, Nikto, SQLmap";

        knowledge["arduino_projects"] = 
"🔧 ARDUINO SECURITY PROJECTS\n\n"
"1. Home Security System:\n"
"   - PIR motion sensors\n"
"   - Door/window sensors (magnetic)\n"
"   - GSM module for SMS alerts\n"
"   - Camera integration (ESP32-CAM)\n"
"   - LCD display for status\n"
"   Components: Arduino Uno, PIR sensor, GSM shield\n\n"
"2. RFID Access Control:\n"
"   - RFID card reader (RC522)\n"
"   - Servo motor for door lock\n"
"   - Buzzer for alerts\n"
"   - SD card for logging\n"
"   Code: Check RFID UID against database\n\n"
"3. Network Security Monitor:\n"
"   - ESP32 WiFi scanning\n"
"   - Detect rogue access points\n"
"   - Signal strength monitoring\n"
"   - Web interface for results\n\n"
"4. Vehicle Security System:\n"
"   - GPS tracking (NEO-6M)\n"
"   - Engine immobilizer relay\n"
"   - SMS commands for control\n"
"   - Geofencing alerts\n\n"
"Basic Code Example:\n"
"#include <SoftwareSerial.h>\n"
"int pirPin = 2;\n"
"int buzzer = 8;\n"
"void setup() {\n"
"  pinMode(pirPin, INPUT);\n"
"  pinMode(buzzer, OUTPUT);\n"
"}\n"
"void loop() {\n"
"  if(digitalRead(pirPin) == HIGH) {\n"
"    digitalWrite(buzzer, HIGH);\n"
"    delay(1000);\n"
"  }\n"
"}";

        knowledge["raspberry_pi_projects"] = 
"🥧 RASPBERRY PI SECURITY PROJECTS\n\n"
"1. Portable Penetration Testing Kit:\n"
"   - Kali Linux ARM installation\n"
"   - USB WiFi adapter for monitoring\n"
"   - Portable battery pack\n"
"   - 7-inch touchscreen display\n"
"   - Tools: Nmap, Metasploit, Aircrack-ng\n\n"
"2. Network Intrusion Detection System:\n"
"   - Suricata IDS installation\n"
"   - Real-time packet analysis\n"
"   - ELK Stack for visualization\n"
"   - Email/SMS alerting\n"
"   Setup: sudo apt install suricata\n\n"
"3. Honeypot System:\n"
"   - Cowrie SSH honeypot\n"
"   - Dionaea malware collection\n"
"   - Attack logging and analysis\n"
"   - Threat intelligence feeds\n\n"
"4. Security Camera System:\n"
"   - Pi Camera module\n"
"   - Motion detection (OpenCV)\n"
"   - Night vision (IR LEDs)\n"
"   - Mobile app notifications\n"
"   - Cloud storage backup\n\n"
"5. VPN Server:\n"
"   - OpenVPN or WireGuard\n"
"   - Remote secure access\n"
"   - Kill switch implementation\n"
"   - Multi-client certificates\n\n"
"Installation Commands:\n"
"sudo apt update && sudo apt upgrade\n"
"curl -L https://install.pivpn.io | bash\n"
"sudo systemctl enable openvpn";

        knowledge["blockchain_projects"] = 
"⛓️ BLOCKCHAIN SECURITY PROJECTS\n\n"
"1. Smart Contract Security Analyzer:\n"
"   - Solidity vulnerability detection\n"
"   - Common attack patterns (reentrancy, overflow)\n"
"   - Gas optimization analysis\n"
"   - Tools: Slither, MythX, Remix IDE\n"
"   Tech Stack: Web3.js, Node.js, React\n\n"
"2. Decentralized Identity System:\n"
"   - Self-sovereign identity (SSI)\n"
"   - Verifiable credentials\n"
"   - Privacy-preserving authentication\n"
"   - IPFS for credential storage\n"
"   Platforms: Ethereum, Hyperledger Indy\n\n"
"3. Supply Chain Security:\n"
"   - Product authenticity verification\n"
"   - Immutable audit trail\n"
"   - QR code integration\n"
"   - Multi-party consensus\n"
"   Framework: Hyperledger Fabric\n\n"
"4. Secure Voting System:\n"
"   - Anonymous voting with zk-SNARKs\n"
"   - Vote integrity verification\n"
"   - Results transparency\n"
"   - Voter privacy protection\n\n"
"5. DeFi Security Dashboard:\n"
"   - Protocol risk assessment\n"
"   - Smart contract audit tracking\n"
"   - Liquidity pool monitoring\n"
"   - Flash loan attack detection\n\n"
"Smart Contract Security Checklist:\n"
"- Reentrancy protection\n"
"- Integer overflow/underflow\n"
"- Access control mechanisms\n"
"- Gas limit considerations\n"
"- External call safety";

        knowledge["ai_ml_projects"] = 
"🤖 AI/ML CYBERSECURITY PROJECTS\n\n"
"1. Malware Detection using Deep Learning:\n"
"   - PE file feature extraction\n"
"   - CNN for binary classification\n"
"   - Dataset: EMBER, CIC-MalMem\n"
"   - Accuracy: 95%+ achievable\n"
"   Tech: TensorFlow, Keras, Pandas\n\n"
"2. Network Intrusion Detection:\n"
"   - NSL-KDD or CICIDS dataset\n"
"   - Feature engineering from network flows\n"
"   - Random Forest or Neural Network\n"
"   - Real-time anomaly detection\n"
"   - Integration with Snort/Suricata\n\n"
"3. Phishing Email Detection:\n"
"   - NLP for email content analysis\n"
"   - URL reputation checking\n"
"   - BERT/RoBERTa for text classification\n"
"   - Domain generation algorithm detection\n"
"   Libraries: NLTK, spaCy, Transformers\n\n"
"4. Deepfake Detection:\n"
"   - Facial manipulation detection\n"
"   - Temporal inconsistency analysis\n"
"   - CNN + LSTM architecture\n"
"   - Dataset: FaceForensics++, DFDC\n"
"   Tools: OpenCV, dlib, PyTorch\n\n"
"5. Behavioral Biometrics:\n"
"   - Keystroke dynamics analysis\n"
"   - Mouse movement patterns\n"
"   - Continuous authentication\n"
"   - User identification accuracy\n"
"   Features: Dwell time, flight time\n\n"
"6. AI-Powered SIEM:\n"
"   - Log analysis automation\n"
"   - Event correlation using ML\n"
"   - Threat hunting automation\n"
"   - False positive reduction\n"
"   Stack: ELK + ML plugins\n\n"
"Sample Python Code (Malware Detection):\n"
"import tensorflow as tf\n"
"from sklearn.model_selection import train_test_split\n\n"
"# Load and preprocess data\n"
"X_train, X_test, y_train, y_test = train_test_split(features, labels)\n\n"
"# Build neural network\n"
"model = tf.keras.Sequential([\n"
"    tf.keras.layers.Dense(128, activation='relu'),\n"
"    tf.keras.layers.Dropout(0.2),\n"
"    tf.keras.layers.Dense(1, activation='sigmoid')\n"
"])\n\n"
"model.compile(optimizer='adam', loss='binary_crossentropy', metrics=['accuracy'])";

        knowledge["iot_security"] = 
"🌐 IOT SECURITY PROJECTS\n\n"
"Common IoT Vulnerabilities:\n"
"1. Weak Authentication (default passwords)\n"
"2. Insecure Communication (no encryption)\n"
"3. Insecure Firmware Updates\n"
"4. Poor Physical Security\n"
"5. Insufficient Logging\n\n"
"IoT Security Projects:\n\n"
"1. IoT Device Scanner:\n"
"   - Network device discovery (nmap)\n"
"   - Service enumeration\n"
"   - Default credential testing\n"
"   - Vulnerability assessment\n"
"   Tools: Python, Shodan API, nmap\n\n"
"2. Secure IoT Gateway:\n"
"   - Protocol translation (MQTT to HTTPS)\n"
"   - Device authentication\n"
"   - Traffic encryption (TLS)\n"
"   - Intrusion detection\n"
"   Platform: Raspberry Pi + Node.js\n\n"
"3. Smart Home Security Monitor:\n"
"   - Device behavior analysis\n"
"   - Anomaly detection\n"
"   - Network segmentation\n"
"   - Real-time alerts\n\n"
"4. Industrial IoT Security:\n"
"   - SCADA protocol analysis\n"
"   - ModBus security testing\n"
"   - PLC security assessment\n"
"   - Safety system monitoring\n\n"
"IoT Security Testing Tools:\n"
"- IoTGoat: Vulnerable IoT firmware\n"
"- MQTT Explorer: Message analysis\n"
"- Wireshark: Protocol analysis\n"
"- Firmadyne: Firmware emulation\n"
"- Binwalk: Firmware extraction\n\n"
"Secure IoT Development:\n"
"- Implement secure boot\n"
"- Use hardware security modules\n"
"- Regular security updates\n"
"- Network segmentation\n"
"- Strong encryption (AES-256)";

        knowledge["fpga_projects"] = 
"⚡ FPGA SECURITY PROJECTS\n\n"
"1. Hardware Security Module (HSM):\n"
"   - Cryptographic key storage\n"
"   - Secure key generation (TRNG)\n"
"   - Hardware encryption/decryption\n"
"   - Tamper detection circuits\n"
"   Languages: VHDL, Verilog\n\n"
"2. High-Speed Packet Inspector:\n"
"   - 10Gbps+ packet processing\n"
"   - Deep packet inspection (DPI)\n"
"   - Pattern matching (regex)\n"
"   - Real-time threat detection\n"
"   Protocols: Ethernet, TCP/IP, HTTP\n\n"
"3. Cryptographic Accelerator:\n"
"   - AES encryption/decryption\n"
"   - SHA hashing algorithms\n"
"   - RSA modular exponentiation\n"
"   - Elliptic curve cryptography\n"
"   Performance: 1000x faster than software\n\n"
"4. Side-Channel Attack Protection:\n"
"   - Power analysis countermeasures\n"
"   - Timing attack mitigation\n"
"   - Random delay insertion\n"
"   - Masking techniques\n"
"   Application: Secure crypto cores\n\n"
"5. Hardware Firewall:\n"
"   - Stateful packet filtering\n"
"   - DoS attack mitigation\n"
"   - Rate limiting implementation\n"
"   - Custom rule processing\n"
"   Throughput: Line-rate processing\n\n"
"6. True Random Number Generator:\n"
"   - Physical entropy sources\n"
"   - Ring oscillator arrays\n"
"   - Statistical testing (NIST)\n"
"   - Continuous health monitoring\n"
"   Output: Cryptographically secure random\n\n"
"FPGA Development Tools:\n"
"- Xilinx Vivado Design Suite\n"
"- Intel Quartus Prime\n"
"- Open source: Yosys, IceStorm\n"
"- Simulation: ModelSim, Vivado Simulator\n\n"
"Example VHDL Code (AES S-Box):\n"
"library IEEE;\n"
"use IEEE.STD_LOGIC_1164.ALL;\n\n"
"entity aes_sbox is\n"
"    Port (clk : in STD_LOGIC;\n"
"          input : in STD_LOGIC_VECTOR(7 downto 0);\n"
"          output : out STD_LOGIC_VECTOR(7 downto 0));\n"
"end aes_sbox;";

        knowledge["cybersecurity_basics"] = 
"🔒 CYBERSECURITY FUNDAMENTALS\n\n"
"CIA Triad:\n"
"- Confidentiality: Protecting sensitive information\n"
"- Integrity: Ensuring data accuracy\n"
"- Availability: Maintaining system access\n\n"

"Security Domains:\n"
"1. Network Security: Firewalls, IDS/IPS\n"
"2. Application Security: Secure coding\n"
"3. Information Security: Data protection\n"
"4. Operational Security: Processes\n"
"5. Physical Security: Access controls\n\n"
"Defense in Depth:\n"
"Multiple layers of security controls\n"
"Example: Firewall -> IDS -> Antivirus -> Training\n\n"
"Common Attacks:\n"
"- Social Engineering\n"
"- Phishing emails\n"
"- Malware infections\n"
"- SQL injection\n"
"- Cross-site scripting\n"
"- DDoS attacks\n\n"
"Security Frameworks:\n"
"- NIST Cybersecurity Framework\n"
"- ISO 27001/27002\n"
"- CIS Controls\n"
"- OWASP guidelines\n\n"
"Career Paths:\n"
"- Security Analyst\n"
"- Penetration Tester\n"
"- Security Architect\n"
"- Incident Responder\n"
"- Security Engineer";

        knowledge["ethical_hacking"] = 
"⚖️ ETHICAL HACKING PRINCIPLES\n\n"
"Definition:\n"
"Authorized security testing to find vulnerabilities\n"
"for defensive improvement purposes\n\n"
"Types of Testing:\n"
"1. Black Box: No prior system knowledge\n"
"2. White Box: Full system knowledge\n"
"3. Gray Box: Partial knowledge\n\n"
"Legal Requirements:\n"
"- Written authorization from owner\n"
"- Defined scope and limitations\n"
"- Non-disclosure agreements\n"
"- Responsible disclosure process\n\n"
"Professional Certifications:\n"
"- CEH (Certified Ethical Hacker)\n"
"- OSCP (Offensive Security)\n"
"- CISSP (Security Professional)\n"
"- CISM (Security Manager)\n\n"
"Code of Ethics:\n"
"1. Stay within legal boundaries\n"
"2. Respect privacy and confidentiality\n"
"3. Report vulnerabilities responsibly\n"
"4. Continuous learning\n"
"5. Do no harm to systems\n\n"
"Testing Methodology:\n"
"1. Planning and reconnaissance\n"
"2. Scanning and enumeration\n"
"3. Gaining access\n"
"4. Maintaining access\n"
"5. Analysis and reporting\n\n"
"Remember: Always get proper authorization!";

        knowledge["digital_forensics"] = 
"🔍 DIGITAL FORENSICS\n\n"
"Forensic Process:\n"
"1. Identification: Locate digital evidence\n"
"2. Preservation: Protect evidence integrity\n"
"3. Collection: Acquire evidence properly\n"
"4. Examination: Extract and analyze data\n"
"5. Analysis: Interpret findings\n"
"6. Presentation: Report results\n\n"
"Evidence Acquisition:\n"
"- Bit-for-bit disk imaging\n"
"- Write-blocking devices\n"
"- Chain of custody documentation\n"
"- Hash verification (MD5, SHA-256)\n\n"
"Forensic Tools:\n"
"- Autopsy: Open-source platform\n"
"- Volatility: Memory analysis\n"
"- Sleuth Kit: File system analysis\n"
"- Wireshark: Network forensics\n"
"- FTK: Commercial forensics suite\n\n"
"Analysis Techniques:\n"
"- File carving and recovery\n"
"- Timeline analysis\n"
"- Keyword searching\n"
"- Metadata examination\n"
"- Registry analysis (Windows)\n\n"
"Mobile Forensics:\n"
"- Physical vs logical acquisition\n"
"- Bypassing screen locks\n"
"- App data extraction\n"
"- Deleted data recovery\n"
"- Tools: Cellebrite, Oxygen Detective\n\n"
"Legal Considerations:\n"
"- Evidence admissibility\n"
"- Expert witness testimony\n"
"- Privacy laws compliance\n"
"- International regulations";
    }
    
    std::string findBestMatch(const std::string& query) {
        std::string lowerQuery = toLowerCase(query);
        std::vector<std::string> queryTokens = tokenize(query);
        
        // Enhanced keyword matching
        std::map<std::string, int> matches;
        
        for (const auto& pair : knowledge) {
            int score = 0;
            std::string lowerKey = toLowerCase(pair.first);
            
            // Exact phrase match
            if (lowerQuery.find(lowerKey) != std::string::npos) {
                score += 100;
            }
            
            // Individual keyword matches
            for (const std::string& token : queryTokens) {
                if (lowerKey.find(token) != std::string::npos) {
                    score += 10;
                }
            }
            
            // Specific keyword mappings for better accuracy
            if ((lowerQuery.find("wifi") != std::string::npos || lowerQuery.find("wireless") != std::string::npos) && 
                (lowerQuery.find("crack") != std::string::npos || lowerQuery.find("password") != std::string::npos)) {
                if (lowerKey == "wifi_security") score += 100;
            }
            
            if (lowerQuery.find("arduino") != std::string::npos) {
                if (lowerKey.find("arduino") != std::string::npos) score += 50;
            }
            
            if (lowerQuery.find("raspberry") != std::string::npos || 
                (lowerQuery.find("pi") != std::string::npos && lowerQuery.find("project") != std::string::npos)) {
                if (lowerKey.find("raspberry_pi") != std::string::npos) score += 50;
            }
            
            if (lowerQuery.find("blockchain") != std::string::npos || lowerQuery.find("smart contract") != std::string::npos) {
                if (lowerKey.find("blockchain") != std::string::npos) score += 50;
            }
            
            if (lowerQuery.find("ai") != std::string::npos || lowerQuery.find("ml") != std::string::npos || 
                lowerQuery.find("machine learning") != std::string::npos) {
                if (lowerKey.find("ai_ml") != std::string::npos) score += 50;
            }
            
            if (lowerQuery.find("iot") != std::string::npos) {
                if (lowerKey.find("iot") != std::string::npos) score += 50;
            }
            
            if (lowerQuery.find("fpga") != std::string::npos) {
                if (lowerKey.find("fpga") != std::string::npos) score += 50;
            }
            
            if (lowerQuery.find("penetration") != std::string::npos || lowerQuery.find("pen test") != std::string::npos) {
                if (lowerKey.find("penetration") != std::string::npos) score += 50;
            }
            
            if (lowerQuery.find("web") != std::string::npos && lowerQuery.find("security") != std::string::npos) {
                if (lowerKey.find("web_security") != std::string::npos) score += 50;
            }
            
            if (matches.find(pair.first) == matches.end() && score > 0) {
                matches[pair.first] = score;
            } else if (score > 0) {
                matches[pair.first] += score;
            }
        }
        
        // Find highest scoring match
        if (!matches.empty()) {
            auto bestMatch = std::max_element(matches.begin(), matches.end(),
                [](const std::pair<std::string, int>& a, const std::pair<std::string, int>& b) {
                    return a.second < b.second;
                });
            return knowledge[bestMatch->first];
        }
        
        // Default help message
        return "🔒 COMPREHENSIVE CYBERSECURITY SPECIALIST 🔒\n\n"
               "I specialize in:\n\n"
               "🔐 CYBERSECURITY & HACKING:\n"
               "- WiFi security and password cracking\n"
               "- Penetration testing techniques\n"
               "- Web application security\n"
               "- Digital forensics\n"
               "- Ethical hacking principles\n\n"
               "💻 CSE SECURITY PROJECTS:\n"
               "- Web security applications\n"
               "- Mobile security projects\n"
               "- Blockchain security systems\n"
               "- AI/ML security implementations\n\n"
               "🔧 ELECTRONICS & IoT SECURITY:\n"
               "- Arduino security projects\n"
               "- Raspberry Pi security systems\n"
               "- IoT device security\n"
               "- FPGA security implementations\n\n"
               "Ask me about specific topics like:\n"
               "- 'How to crack WiFi passwords?'\n"
               "- 'Arduino security projects'\n"
               "- 'AI malware detection'\n"
               "- 'Blockchain security'\n"
               "- 'Penetration testing basics'";
    }
    
    void startChat() {
        std::cout << "================================================================\n";
        std::cout << "🔒 COMPREHENSIVE CYBERSECURITY & TECH AI ASSISTANT 🔒\n";
        std::cout << "================================================================\n";
        std::cout << "Specialized in:\n";
        std::cout << "🔐 Cybersecurity Fundamentals & Ethical Hacking\n";
        std::cout << "📡 WiFi Security & Password Cracking\n";
        std::cout << "🎯 Penetration Testing & Web Security\n";
        std::cout << "💻 Security Projects (Web, Mobile, Blockchain, AI/ML)\n";
        std::cout << "🔧 Electronics Security (Arduino, Raspberry Pi, IoT, FPGA)\n";
        std::cout << "🔍 Digital Forensics & Incident Response\n";
        std::cout << "================================================================\n";
        std::cout << "Hi! I have comprehensive knowledge of cybersecurity basics,\n";
        std::cout << "advanced techniques, and practical security projects.\n";
        std::cout << "What would you like to learn about?\n\n";
        
        std::string input;
        while (true) {
            std::cout << "[You]: ";
            if (!std::getline(std::cin, input)) {
                break;
            }
            
            if (input.empty()) continue;
            
            std::string lowerInput = toLowerCase(input);
            if (lowerInput == "exit" || lowerInput == "quit" || lowerInput == "bye") {
                std::cout << "\n[Bot]: Stay secure and hack ethically! 🔒✨\n";
                break;
            }
            
            std::cout << "\n[Bot]: " << findBestMatch(input) << "\n\n";
        }
    }
};

int main() {
    ComprehensiveCyberBot bot;
    bot.startChat();
    return 0;
}