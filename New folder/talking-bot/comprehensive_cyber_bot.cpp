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
        // CYBERSECURITY BASICS & FUNDAMENTALS
        knowledge["cybersecurity_basics"] = 
"🔒 **CYBERSECURITY FUNDAMENTALS**\n\n"
"**Core Principles (CIA Triad):**\n"
"• Confidentiality: Protecting sensitive information\n"
"• Integrity: Ensuring data accuracy and trustworthiness\n"
"• Availability: Maintaining system accessibility\n\n"
"**Security Domains:**\n"
"1. Network Security: Firewalls, IDS/IPS, VPNs\n"
"2. Application Security: Code reviews, testing\n"
"3. Information Security: Data classification, encryption\n"
"4. Operational Security: Incident response, monitoring\n"
"5. Physical Security: Access controls, surveillance\n\n"
"**Defense in Depth Strategy:**\n"
"Multiple layers of security controls to protect assets\n"
"Example: Firewall → IDS → Antivirus → User Training";

        knowledge["penetration_testing"] = 
"🎯 **PENETRATION TESTING METHODOLOGY**\n\n"
"**1. Pre-engagement:**\n"
"• Define scope and rules of engagement\n"
"• Obtain written authorization\n"
"• Set testing timeline\n\n"
"**2. Information Gathering:**\n"
"• OSINT (Open Source Intelligence)\n"
"• DNS enumeration: nslookup, dig, fierce\n"
"• Social media reconnaissance\n\n"
"**3. Vulnerability Assessment:**\n"
"• Network scanning: nmap -sS -A target_ip\n"
"• Web app scanning: nikto, dirb, gobuster\n"
"• Service enumeration\n\n"
"**4. Exploitation:**\n"
"• Manual testing\n"
"• Metasploit framework\n"
"• Custom exploit development\n\n"
"**5. Post-exploitation:**\n"
"• Privilege escalation\n"
"• Lateral movement\n"
"• Data exfiltration simulation\n\n"
"**Essential Tools:**\n"
"• Kali Linux (complete testing environment)\n"
"• Nmap (network discovery and security auditing)\n"
"• Metasploit (exploitation framework)\n"
"• Burp Suite (web application security testing)\n"
"• Wireshark (network protocol analyzer)";

        knowledge["ethical_hacking"] = 
"⚖️ **ETHICAL HACKING PRINCIPLES**\n\n"
"**Definition:**\n"
"Authorized attempts to gain unauthorized access to systems\n"
"to identify security weaknesses for defensive purposes.\n\n"
"**Types of Testing:**\n"
"1. **Black Box:** No prior knowledge of the system\n"
"2. **White Box:** Full knowledge of system architecture\n"
"3. **Gray Box:** Partial knowledge (hybrid approach)\n\n"
"**Legal Requirements:**\n"
"• Written authorization from system owner\n"
"• Clearly defined scope and limitations\n"
"• Responsible disclosure of findings\n"
"• Non-disclosure agreements\n\n"
"**Professional Certifications:**\n"
"• CEH (Certified Ethical Hacker)\n"
"• OSCP (Offensive Security Certified Professional)\n"
"• CISSP (Certified Information Systems Security Professional)\n"
"• CISM (Certified Information Security Manager)\n\n"
"**Code of Ethics:**\n"
"1. Stay within legal boundaries\n"
"2. Respect privacy and confidentiality\n"
"3. Report vulnerabilities responsibly\n"
"4. Continuous learning and skill development";

        // WIFI SECURITY & WIRELESS HACKING
        knowledge["wifi_security_basics"] = 
"📡 **WIFI SECURITY FUNDAMENTALS**\n\n"
"**Security Protocols Evolution:**\n"
"• WEP (1997): 40/104-bit encryption, easily crackable\n"
"• WPA (2003): Improved security with TKIP\n"
"• WPA2 (2004): AES encryption, current standard\n"
"• WPA3 (2018): Enhanced security features\n\n"
"**Authentication Methods:**\n"
"1. **Personal (PSK):** Pre-shared key\n"
"2. **Enterprise:** RADIUS authentication\n"
"3. **Open:** No authentication (dangerous)\n\n"
"**Network Architecture:**\n"
"• SSID: Network identifier\n"
"• BSSID: Access point MAC address\n"
"• Channel: Frequency band (2.4GHz/5GHz)\n\n"
"**Security Best Practices:**\n"
"• Use WPA3 when available, WPA2 minimum\n"
"• Strong passwords (12+ characters)\n"
"• Disable WPS (WiFi Protected Setup)\n"
"• Regular firmware updates\n"
"• Network segmentation (guest networks)";

        knowledge["wifi_password_cracking"] = 
"🔓 **WIFI PASSWORD CRACKING (EDUCATIONAL PURPOSE ONLY)**\n\n"
"**⚠️ WARNING: Only test on networks you own or have explicit permission!**\n\n"
"**WPA/WPA2 Handshake Capture Method:**\n"
"1. Monitor mode: airmon-ng start wlan0\n"
"2. Scan networks: airodump-ng wlan0mon\n"
"3. Target network: airodump-ng -c [channel] -w capture --bssid [AP_MAC] wlan0mon\n"
"4. Deauth attack: aireplay-ng --deauth 10 -a [AP_MAC] wlan0mon\n"
"5. Crack password: aircrack-ng -w wordlist.txt capture.cap\n\n"
"**WPS PIN Attack:**\n"
"1. Check WPS: wash -i wlan0mon\n"
"2. Attack: reaver -i wlan0mon -b [AP_MAC] -vv\n"
"3. Pixie Dust: reaver -i wlan0mon -b [AP_MAC] -K\n\n"
"**Evil Twin Attack:**\n"
"1. Create fake AP: hostapd fake_ap.conf\n"
"2. DHCP server: dnsmasq -C dnsmasq.conf\n"
"3. Capture credentials via captive portal\n\n"
"**Defense Strategies:**\n"
"• Use WPA3 with strong passwords\n"
"• Disable WPS completely\n"
"• Monitor for rogue access points\n"
"• Implement MAC address filtering (limited effectiveness)\n"
"• Use enterprise authentication when possible";

        knowledge["college_wifi_security"] = 
"🎓 **COLLEGE WIFI SECURITY ANALYSIS**\n\n"
"**Common College Network Types:**\n"
"1. **Enterprise Networks (WPA2-Enterprise):**\n"
"   • Uses RADIUS authentication\n"
"   • Individual user credentials\n"
"   • Certificate-based authentication\n"
"   • Much harder to compromise\n\n"
"2. **Guest Networks:**\n"
"   • Often less secure\n"
"   • Captive portal authentication\n"
"   • Limited network access\n\n"
"**Ethical Approaches to Access:**\n"
"• Request guest network credentials from IT\n"
"• Use official student/faculty accounts\n"
"• Contact network administrators for research purposes\n"
"• Follow institutional computer use policies\n\n"
"**Research and Learning:**\n"
"• Study network security in controlled lab environments\n"
"• Use virtualized testing environments\n"
"• Join cybersecurity clubs and competitions\n"
"• Participate in authorized penetration testing exercises\n\n"
"**⚠️ Legal Reminder:**\n"
"Unauthorized access to computer networks is illegal and can result in:\n"
"• Academic disciplinary action\n"
"• Criminal charges\n"
"• Civil liability\n"
"Always obtain proper authorization before testing!";

        // PASSWORD SECURITY & CRYPTOGRAPHY
        knowledge["password_cracking"] = 
"🔐 **PASSWORD CRACKING TECHNIQUES (AUTHORIZED TESTING ONLY)**\n\n"
"**Attack Methods:**\n"
"1. **Dictionary Attack:**\n"
"   • Uses common passwords from wordlists\n"
"   • Tool: john --wordlist=rockyou.txt hashes.txt\n"
"   • Fast but limited to known passwords\n\n"
"2. **Brute Force Attack:**\n"
"   • Tries all possible combinations\n"
"   • Tool: hashcat -m 1000 -a 3 hashes.txt ?a?a?a?a?a?a\n"
"   • Guaranteed but time-intensive\n\n"
"3. **Hybrid Attack:**\n"
"   • Dictionary + rule modifications\n"
"   • Adds numbers, capitals, symbols to dictionary words\n"
"   • Tool: john --rules hashes.txt\n\n"
"4. **Rainbow Tables:**\n"
"   • Precomputed hash lookups\n"
"   • Fast for unsalted hashes\n"
"   • Defeated by proper salting\n\n"
"**Popular Tools:**\n"
"• John the Ripper: Versatile password cracker\n"
"• Hashcat: GPU-accelerated cracking\n"
"• Hydra: Online password cracking\n"
"• Medusa: Parallel login brute-forcer\n\n"
"**Hash Types:**\n"
"• MD5: Insecure, fast cracking\n"
"• SHA-1: Deprecated for passwords\n"
"• NTLM: Windows password hashes\n"
"• bcrypt: Secure password hashing\n"
"• Argon2: Modern secure hashing";

        knowledge["cryptography"] = 
"🔢 **CRYPTOGRAPHY FUNDAMENTALS**\n\n"
"**Symmetric Encryption:**\n"
"• Same key for encryption and decryption\n"
"• Fast and efficient for large data\n"
"• Key distribution challenge\n"
"• Examples: AES-256, ChaCha20\n\n"
"**Asymmetric Encryption:**\n"
"• Public/private key pairs\n"
"• Solves key distribution problem\n"
"• Slower than symmetric encryption\n"
"• Examples: RSA, ECC, post-quantum algorithms\n\n"
"**Hash Functions:**\n"
"• One-way mathematical functions\n"
"• Fixed-size output regardless of input size\n"
"• Used for integrity verification\n"
"• Examples: SHA-256, SHA-3, BLAKE2\n\n"
"**Digital Signatures:**\n"
"• Proves authenticity and non-repudiation\n"
"• Uses private key to sign, public key to verify\n"
"• Examples: RSA-PSS, ECDSA\n\n"
"**Key Management:**\n"
"• Key generation (cryptographically secure randomness)\n"
"• Key distribution and exchange\n"
"• Key storage and protection\n"
"• Key rotation and lifecycle management\n\n"
"**Applications:**\n"
"• HTTPS/TLS: Web communication security\n"
"• VPNs: Network traffic protection\n"
"• Email security: S/MIME, PGP\n"
"• Blockchain: Digital signatures and consensus";

        // CSE PROJECT IDEAS
        knowledge["web_security_projects"] = 
"🌐 **WEB SECURITY PROJECT IDEAS**\n\n"
"**1. Vulnerability Scanner:**\n"
"• Automated SQL injection detection\n"
"• XSS payload testing\n"
"• Directory traversal checking\n"
"• Technologies: Python, requests library, BeautifulSoup\n\n"
"**2. Web Application Firewall (WAF):**\n"
"• Real-time traffic filtering\n"
"• Rule-based attack detection\n"
"• Rate limiting implementation\n"
"• Technologies: Node.js, Express middleware, Redis\n\n"
"**3. Secure Authentication System:**\n"
"• Multi-factor authentication\n"
"• JWT token management\n"
"• Password strength enforcement\n"
"• Technologies: React, Node.js, bcrypt, JWT\n\n"
"**4. OWASP ZAP Integration Tool:**\n"
"• Automated security testing\n"
"• API integration with ZAP\n"
"• Custom report generation\n"
"• Technologies: Python, ZAP API, Flask\n\n"
"**5. Security Headers Analyzer:**\n"
"• Website security header evaluation\n"
"• Compliance checking\n"
"• Improvement recommendations\n"
"• Technologies: Python, requests, web scraping\n\n"
"**6. API Security Testing Framework:**\n"
"• RESTful API vulnerability testing\n"
"• Authentication bypass attempts\n"
"• Input validation testing\n"
"• Technologies: Python, Postman, custom scripts";

        knowledge["mobile_security_projects"] = 
"📱 **MOBILE SECURITY PROJECT IDEAS**\n\n"
"**Android Security Projects:**\n"
"1. **Mobile Vulnerability Scanner:**\n"
"   - APK static analysis\n"
"   - Permission analysis\n"
"   - Malware detection\n"
"   • Technologies: Java/Kotlin, Android Studio\n\n"
"2. **Secure Messaging App:**\n"
"   • End-to-end encryption\n"
"   • Perfect forward secrecy\n"
"   • Secure key exchange\n"
"   • Technologies: Android SDK, Signal Protocol\n\n"
"3. **Mobile Device Management (MDM):**\n"
"   • Remote device management\n"
"   • Policy enforcement\n"
"   • Security compliance monitoring\n"
"   • Technologies: Android Enterprise APIs\n\n"
"**iOS Security Projects:**\n"
"1. **Secure Note-Taking App:**\n"
"   • Local encryption (AES-256)\n"
"   • Biometric authentication\n"
"   • Secure data storage\n"
"   • Technologies: Swift, iOS Keychain\n\n"
"2. **Mobile Penetration Testing Toolkit:**\n"
"   • Network scanning capabilities\n"
"   • WiFi security testing\n"
"   • Bluetooth security analysis\n"
"   • Technologies: Swift, Network framework\n\n"
"**Cross-Platform Projects:**\n"
"1. **VPN Client:**\n"
"   • Custom VPN protocol implementation\n"
"   • Kill switch functionality\n"
"   • DNS leak protection\n"
"   • Technologies: Flutter, OpenVPN, WireGuard";

        knowledge["blockchain_projects"] = 
"⛓️ **BLOCKCHAIN SECURITY PROJECTS**\n\n"
"**1. Smart Contract Security Analyzer:**\n"
"• Automated vulnerability detection\n"
"• Common attack pattern recognition\n"
"• Gas optimization analysis\n"
"• Technologies: Solidity, Web3.js, Slither\n\n"
"**2. Decentralized Identity System:**\n"
"• Self-sovereign identity implementation\n"
"• Verifiable credentials\n"
"• Privacy-preserving authentication\n"
"• Technologies: Ethereum, IPFS, React\n\n"
"**3. Supply Chain Security Platform:**\n"
"• Product authenticity verification\n"
"• Immutable audit trail\n"
"• QR code integration\n"
"• Technologies: Hyperledger Fabric, Node.js\n\n"
"**4. Cryptocurrency Security Wallet:**\n"
"• Multi-signature support\n"
"• Hardware wallet integration\n"
"• Transaction monitoring\n"
"• Technologies: Web3.js, React, Ledger API\n\n"
"**5. DeFi Security Dashboard:**\n"
"• Protocol risk assessment\n"
"• Liquidity pool monitoring\n"
"• Smart contract audit results\n"
"• Technologies: The Graph, React, Web3\n\n"
"**6. Voting System Security:**\n"
"• Anonymous voting mechanisms\n"
"• Vote integrity verification\n"
"• Results transparency\n"
"• Technologies: Zero-knowledge proofs, Ethereum";

        knowledge["ai_ml_security_projects"] = 
"🤖 **AI/ML SECURITY PROJECT IDEAS**\n\n"
"**1. Malware Detection using Deep Learning:**\n"
"• Binary classification of malware/benign files\n"
"• Feature extraction from PE files\n"
"• CNN/RNN model implementation\n"
"• Technologies: TensorFlow, Scikit-learn, Python\n\n"
"**2. Intrusion Detection System (AI-Powered):**\n"
"• Network traffic anomaly detection\n"
"• Real-time threat classification\n"
"• Behavioral analysis\n"
"• Technologies: Keras, Pandas, Wireshark data\n\n"
"**3. Phishing Email Classification:**\n"
"• NLP-based email analysis\n"
"• URL reputation checking\n"
"• Sender reputation analysis\n"
"• Technologies: NLTK, spaCy, TensorFlow\n\n"
"**4. Deepfake Detection System:**\n"
"• Video authenticity verification\n"
"• Facial manipulation detection\n"
"• Audio deepfake identification\n"
"• Technologies: OpenCV, PyTorch, FFmpeg\n\n"
"**5. Behavioral Biometrics Authentication:**\n"
"• Keystroke dynamics analysis\n"
"• Mouse movement patterns\n"
"• Continuous authentication\n"
"• Technologies: JavaScript, Python ML libraries\n\n"
"**6. AI-Powered SIEM (Security Information Event Management):**\n"
"• Log analysis automation\n"
"• Threat correlation\n"
"• Incident prioritization\n"
"• Technologies: ElasticSearch, Logstash, ML models";

        // ELECTRONICS & IoT PROJECTS
        knowledge["arduino_security_projects"] = 
"🔧 **ARDUINO SECURITY PROJECTS**\n\n"
"**1. Home Security System:**\n"
"• PIR motion sensors for detection\n"
"• Door/window magnetic sensors\n"
"• GSM module for alerts\n"
"• Camera integration (ESP32-CAM)\n"
"• Components: Arduino Uno, PIR sensors, GSM shield\n\n"
"**2. RFID Access Control System:**\n"
"• RFID card authentication\n"
"• Servo motor door lock\n"
"• LCD display for status\n"
"• Data logging to SD card\n"
"• Components: RFID-RC522, servo motor, LCD\n\n"
"**3. Network Security Monitor:**\n"
"• WiFi network scanning\n"
"• Rogue AP detection\n"
"• Signal strength monitoring\n"
"• Web interface for results\n"
"• Components: ESP32, OLED display\n\n"
"**4. Physical Security Logger:**\n"
"• Tamper detection sensors\n"
"• Environmental monitoring\n"
"• Encrypted data transmission\n"
"• Remote monitoring capability\n"
"• Components: Arduino Nano, accelerometer, WiFi module\n\n"
"**5. Vehicle Security System:**\n"
"• GPS tracking functionality\n"
"• Ignition control via relay\n"
"• SMS-based commands\n"
"• Geofencing alerts\n"
"• Components: Arduino Mega, GPS module, GSM shield\n\n"
"**Code Example - Basic Motion Detection:**\n"
"```cpp\n"
"#include <SoftwareSerial.h>\n"
"int pirPin = 2;\n"
"int ledPin = 13;\n"
"SoftwareSerial gsm(7,8);\n\n"
"void setup() {\n"
"  pinMode(pirPin, INPUT);\n"
"  pinMode(ledPin, OUTPUT);\n"
"  Serial.begin(9600);\n"
"  gsm.begin(9600);\n"
"}\n\n"
"void loop() {\n"
"  if(digitalRead(pirPin) == HIGH) {\n"
"    digitalWrite(ledPin, HIGH);\n"
"    sendAlert();\n"
"    delay(5000);\n"
"  }\n"
"}\n"
"```";

        knowledge["raspberry_pi_security_projects"] = 
"🥧 **RASPBERRY PI SECURITY PROJECTS**\n\n"
"**1. Portable Penetration Testing Kit:**\n"
"• Kali Linux installation\n"
"• WiFi adapter for monitoring\n"
"• Battery pack for portability\n"
"• Touch screen interface\n"
"• Tools: Nmap, Metasploit, Aircrack-ng\n\n"
"**2. Network Intrusion Detection System:**\n"
"• Suricata IDS installation\n"
"• Real-time packet analysis\n"
"• Web dashboard (ELK Stack)\n"
"• Email/SMS alerting\n"
"• Network tap configuration\n\n"
"**3. Honeypot System:**\n"
"• Multiple service emulation\n"
"• Attack logging and analysis\n"
"• Threat intelligence gathering\n"
"• Automated response mechanisms\n"
"• Tools: Cowrie, Dionaea, ModSecurity\n\n"
"**4. VPN Server (WireGuard/OpenVPN):**\n"
"• Secure remote access\n"
"• Traffic encryption\n"
"• Kill switch implementation\n"
"• Multi-client support\n"
"• Dynamic DNS integration\n\n"
"**5. Security Camera System:**\n"
"• Motion detection recording\n"
"• Night vision capability\n"
"• Mobile app integration\n"
"• Cloud storage backup\n"
"• Face recognition (OpenCV)\n\n"
"**6. Digital Forensics Workstation:**\n"
"• Disk imaging capabilities\n"
"• File recovery tools\n"
"• Network forensics analysis\n"
"• Timeline reconstruction\n"
"• Tools: Autopsy, Volatility, Sleuth Kit\n\n"
"**Installation Example - IDS Setup:**\n"
"```bash\n"
"# Install Suricata\n"
"sudo apt update\n"
"sudo apt install suricata\n\n"
"# Configure interface\n"
"sudo nano /etc/suricata/suricata.yaml\n\n"
"# Update rules\n"
"sudo suricata-update\n\n"
"# Start service\n"
"sudo systemctl enable suricata\n"
"sudo systemctl start suricata\n"
"```";

        knowledge["iot_security"] = 
"🌐 **IoT SECURITY FUNDAMENTALS & PROJECTS**\n\n"
"**Common IoT Vulnerabilities:**\n"
"1. **Weak Authentication:**\n"
"   • Default passwords\n"
"   • No password policies\n"
"   • Missing multi-factor authentication\n\n"
"2. **Insecure Communication:**\n"
"   • Unencrypted data transmission\n"
"   • Weak encryption protocols\n"
"   • Missing certificate validation\n\n"
"3. **Insecure Firmware:**\n"
"   • No secure update mechanism\n"
"   • Hardcoded credentials\n"
"   • Buffer overflow vulnerabilities\n\n"
"**IoT Security Testing Tools:**\n"
"• IoTGoat: Vulnerable IoT device for learning\n"
"• MQTT fuzzing tools\n"
"• CoAP security scanners\n"
"• Bluetooth LE analysis tools\n"
"• Hardware debugging interfaces (JTAG, UART)\n\n"
"**IoT Security Projects:**\n"
"1. **IoT Device Vulnerability Scanner:**\n"
"   • Network device discovery\n"
"   • Service enumeration\n"
"   • Vulnerability assessment\n"
"   • Technologies: Python, Nmap, Shodan API\n\n"
"2. **Secure IoT Gateway:**\n"
"   • Protocol translation (MQTT/CoAP to HTTPS)\n"
"   • Device authentication\n"
"   • Traffic encryption\n"
"   • Technologies: Raspberry Pi, Node.js, TLS\n\n"
"3. **Industrial IoT Security Monitor:**\n"
"   • SCADA protocol analysis\n"
"   • Anomaly detection\n"
"   • Safety system monitoring\n"
"   • Technologies: Python, ModBus, industrial protocols";

        knowledge["fpga_security_projects"] = 
"⚡ **FPGA SECURITY PROJECTS**\n\n"
"**1. Hardware Security Module (HSM):**\n"
"• Cryptographic key storage\n"
"• Secure key generation\n"
"• Hardware-based encryption\n"
"• Tamper resistance features\n"
"• Languages: VHDL, Verilog\n\n"
"**2. Network Packet Inspector:**\n"
"• High-speed packet processing\n"
"• Deep packet inspection\n"
"• Real-time threat detection\n"
"• Hardware-accelerated filtering\n"
"• Protocols: Ethernet, TCP/IP\n\n"
"**3. Side-Channel Attack Countermeasures:**\n"
"• Power analysis protection\n"
"• Timing attack mitigation\n"
"• Electromagnetic emission shielding\n"
"• Random delay insertion\n"
"• Implementation in cryptographic cores\n\n"
"**4. Hardware Trojan Detection:**\n"
"• Design verification methods\n"
"• Power consumption analysis\n"
"• Functional testing approaches\n"
"• Statistical analysis techniques\n"
"• Trust verification systems\n\n"
"**5. True Random Number Generator:**\n"
"• Physical entropy sources\n"
"• Statistical testing implementation\n"
"• Continuous monitoring\n"
"• NIST compliance verification\n"
"• Post-processing algorithms\n\n"
"**FPGA Development Environment:**\n"
"• Xilinx Vivado Design Suite\n"
"• Intel Quartus Prime\n"
"• Open-source tools: IceStorm, Yosys\n"
"• Hardware description languages: VHDL, Verilog, SystemVerilog\n"
"• High-level synthesis: Vivado HLS, Intel HLS Compiler";

        // ADVANCED TOPICS
        knowledge["digital_forensics"] = 
"🔍 **DIGITAL FORENSICS FUNDAMENTALS**\n\n"
"**Forensic Process:**\n"
"1. **Acquisition:**\n"
"   • Bit-for-bit disk imaging\n"
"   • Write protection to preserve evidence\n"
"   • Chain of custody documentation\n"
"   • Tools: dd, FTK Imager, EnCase\n\n"
"2. **Analysis:**\n"
"   • File system examination\n"
"   • Deleted file recovery\n"
"   • Timeline reconstruction\n"
"   • Artifact extraction\n\n"
"3. **Reporting:**\n"
"   • Findings documentation\n"
"   • Expert testimony preparation\n"
"   • Technical and executive summaries\n\n"
"**Forensic Tools:**\n"
"• Autopsy: Open-source digital forensics platform\n"
"• Volatility: Memory forensics framework\n"
"• Sleuth Kit: File system analysis tools\n"
"• Wireshark: Network forensics\n"
"• YARA: Malware identification rules\n\n"
"**Mobile Forensics:**\n"
"• Physical vs logical acquisition\n"
"• Bypassing screen locks\n"
"• App data extraction\n"
"• Deleted message recovery\n"
"• Tools: Cellebrite UFED, Oxygen Detective\n\n"
"**Network Forensics:**\n"
"• Packet capture analysis\n"
"• Session reconstruction\n"
"• Protocol analysis\n"
"• Intrusion investigation\n"
"• Tools: NetworkMiner, Xplico, Dshell";

        knowledge["incident_response"] = 
"🚨 **INCIDENT RESPONSE METHODOLOGY**\n\n"
"**NIST Incident Response Lifecycle:**\n\n"
"**1. Preparation:**\n"
"• Incident response team formation\n"
"• Playbook development\n"
"• Tool and technology setup\n"
"• Training and awareness programs\n"
"• Communication procedures\n\n"
"**2. Detection & Analysis:**\n"
"• Monitoring and alerting systems\n"
"• Initial triage and assessment\n"
"• Evidence collection and preservation\n"
"• Threat classification and prioritization\n"
"• Impact assessment\n\n"
"**3. Containment, Eradication & Recovery:**\n"
"• Short-term containment (isolate systems)\n"
"• Long-term containment (temporary fixes)\n"
"• System backup and forensic imaging\n"
"• Malware removal and patching\n"
"• System restoration and validation\n\n"
"**4. Post-Incident Activity:**\n"
"• Lessons learned documentation\n"
"• Process improvement recommendations\n"
"• Evidence retention policies\n"
"• Legal and regulatory reporting\n\n"
"**Essential Tools:**\n"
"• SIEM platforms: Splunk, ELK Stack, QRadar\n"
"• Case management: TheHive, RTIR\n"
"• Threat intelligence: MISP, ThreatConnect\n"
"• Forensics: Volatility, Autopsy, YARA\n"
"• Communication: Slack, Microsoft Teams with security plugins";

        knowledge["security_automation"] = 
"🤖 **SECURITY AUTOMATION & ORCHESTRATION**\n\n"
"**SOAR (Security Orchestration, Automation, Response):**\n"
"• Workflow automation for incident response\n"
"• Integration with security tools (SIEM, EDR, firewalls)\n"
"• Playbook execution for common scenarios\n"
"• Case management and ticketing integration\n"
"• Platforms: Phantom, Demisto, Siemplify\n\n"
"**Automated Threat Hunting:**\n"
"• Behavioral analysis algorithms\n"
"• IOC (Indicators of Compromise) matching\n"
"• Machine learning anomaly detection\n"
"• Threat intelligence feed integration\n"
"• Custom rule development\n\n"
"**DevSecOps Integration:**\n"
"• Security scanning in CI/CD pipelines\n"
"• Infrastructure as Code security\n"
"• Container security automation\n"
"• Compliance as Code implementation\n"
"• Tools: Jenkins, GitLab CI, AWS CodePipeline\n\n"
"**Security Metrics Automation:**\n"
"• KPI dashboard creation\n"
"• Risk assessment automation\n"
"• Compliance reporting\n"
"• Vulnerability management metrics\n"
"• Executive reporting automation\n\n"
"**Example Python Automation Script:**\n"
"```python\n"
"import requests\n"
"import json\n"
"\n"
"def check_ip_reputation(ip_address):\n"
"    # VirusTotal API integration\n"
"    api_key = 'your_api_key'\n"
"    url = f'https://www.virustotal.com/vtapi/v2/ip-address/report'\n"
"    params = {'apikey': api_key, 'ip': ip_address}\n"
"    response = requests.get(url, params=params)\n"
"    return response.json()\n"
"\n"
"def block_malicious_ip(ip_address):\n"
"    # Firewall API integration\n"
"    # Implementation depends on your firewall\n"
"    pass\n"
"```";
    }
    
    std::string findBestMatch(const std::string& query) {
        std::string lowerQuery = toLowerCase(query);
        std::vector<std::string> queryTokens = tokenize(query);
        
        // Direct keyword matching with scores
        std::map<std::string, int> matches;
        
        for (const auto& pair : knowledge) {
            int score = 0;
            std::string lowerKey = toLowerCase(pair.first);
            
            // Check for exact phrase matches
            if (lowerQuery.find(lowerKey) != std::string::npos) {
                score += 100;
            }
            
            // Check for keyword matches
            for (const std::string& token : queryTokens) {
                if (lowerKey.find(token) != std::string::npos) {
                    score += 10;
                }
            }
            
            // Specific keyword mappings
            if (lowerQuery.find("wifi") != std::string::npos || lowerQuery.find("wireless") != std::string::npos) {
                if (lowerKey.find("wifi") != std::string::npos) score += 50;
                if (lowerKey.find("college") != std::string::npos && lowerQuery.find("college") != std::string::npos) score += 30;
            }
            
            if (lowerQuery.find("password") != std::string::npos && lowerQuery.find("crack") != std::string::npos) {
                if (lowerKey.find("password_cracking") != std::string::npos) score += 50;
            }
            
            if (lowerQuery.find("penetration") != std::string::npos || lowerQuery.find("pen test") != std::string::npos) {
                if (lowerKey.find("penetration") != std::string::npos) score += 50;
            }
            
            if (lowerQuery.find("arduino") != std::string::npos) {
                if (lowerKey.find("arduino") != std::string::npos) score += 50;
            }
            
            if (lowerQuery.find("raspberry") != std::string::npos || lowerQuery.find("pi") != std::string::npos) {
                if (lowerKey.find("raspberry_pi") != std::string::npos) score += 50;
            }
            
            if (lowerQuery.find("blockchain") != std::string::npos || lowerQuery.find("crypto") != std::string::npos) {
                if (lowerKey.find("blockchain") != std::string::npos || lowerKey.find("cryptography") != std::string::npos) score += 50;
            }
            
            if (lowerQuery.find("ai") != std::string::npos || lowerQuery.find("ml") != std::string::npos || lowerQuery.find("machine learning") != std::string::npos) {
                if (lowerKey.find("ai_ml") != std::string::npos) score += 50;
            }
            
            if (lowerQuery.find("iot") != std::string::npos || lowerQuery.find("internet of things") != std::string::npos) {
                if (lowerKey.find("iot") != std::string::npos) score += 50;
            }
            
            if (lowerQuery.find("fpga") != std::string::npos) {
                if (lowerKey.find("fpga") != std::string::npos) score += 50;
            }
            
            if (lowerQuery.find("project") != std::string::npos) {
                if (lowerKey.find("projects") != std::string::npos) score += 30;
            }
            
            if (score > 0) {
                matches[pair.first] = score;
            }
        }
        
        // Find best match
        if (!matches.empty()) {
            auto bestMatch = std::max_element(matches.begin(), matches.end(),
                [](const std::pair<std::string, int>& a, const std::pair<std::string, int>& b) {
                    return a.second < b.second;
                });
            return knowledge[bestMatch->first];
        }
        
        // Default response
        return "🔒 **CYBERSECURITY & TECH SPECIALIST** 🔒\n\n"
               "I specialize in:\n\n"
               "🔐 **Cybersecurity & Ethical Hacking:**\n"
               "• WiFi security and password cracking\n"
               "• Penetration testing methodologies\n"
               "• Digital forensics and incident response\n"
               "• Cryptography and security fundamentals\n\n"
               "💻 **CSE Projects:**\n"
               "• Web security applications\n"
               "• Mobile security projects\n"
               "• Blockchain and cryptocurrency security\n"
               "• AI/ML security implementations\n\n"
               "🔧 **Electronics & IoT:**\n"
               "• Arduino security projects\n"
               "• Raspberry Pi security systems\n"
               "• IoT device security\n"
               "• FPGA security implementations\n\n"
               "Ask me about any of these topics! For example:\n"
               "• 'How to crack WiFi passwords?'\n"
               "• 'Arduino security project ideas'\n"
               "• 'Blockchain security projects'\n"
               "• 'AI malware detection project'";
    }
    
    void startChat() {
        std::cout << "================================================================\n";
        std::cout << "🔒 COMPREHENSIVE CYBERSECURITY & TECH AI ASSISTANT 🔒\n";
        std::cout << "================================================================\n";
        std::cout << "Specialized Knowledge Areas:\n";
        std::cout << "🔐 Cybersecurity Fundamentals & Ethical Hacking\n";
        std::cout << "📡 WiFi Security & Wireless Network Testing\n";
        std::cout << "🔓 Password Security & Cryptography\n";
        std::cout << "💻 CSE Security Projects (Web, Mobile, Blockchain, AI/ML)\n";
        std::cout << "🔧 Electronics Security (Arduino, Raspberry Pi, IoT, FPGA)\n";
        std::cout << "🚨 Digital Forensics & Incident Response\n";
        std::cout << "🤖 Security Automation & SOAR\n";
        std::cout << "================================================================\n";
        std::cout << "Hi! I'm your comprehensive cybersecurity specialist with detailed\n";
        std::cout << "knowledge of basics, advanced topics, and practical projects.\n";
        std::cout << "What would you like to learn about?\n\n";
        
        std::string input;
        while (true) {
            std::cout << "[You]: ";
            if (!std::getline(std::cin, input)) {
                break; // Handle EOF or input error
            }
            
            if (input.empty()) continue;
            
            std::string lowerInput = toLowerCase(input);
            if (lowerInput == "exit" || lowerInput == "quit" || lowerInput == "bye") {
                std::cout << "\n[Bot]: Stay safe, hack ethically, and keep learning! 🔒✨\n";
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