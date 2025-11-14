#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <random>
#include <chrono>
#include <map>

class LocalChatBot {
private:
    std::mt19937 rng;
    
    // Specialized Knowledge Base: Cybersecurity, CSE Projects, Electronics, AI/ML, Hacking, Password Security
    std::map<std::string, std::string> knowledge = {
        
        // CYBERSECURITY
        {"cybersecurity", "Cybersecurity protects digital systems, networks, and data from cyber threats. Key domains: network security, application security, information security, operational security, disaster recovery. Common threats: malware, phishing, ransomware, APTs, insider threats. Defense strategies: defense-in-depth, zero-trust architecture, security awareness training."},
        {"network security", "Network security protects network infrastructure and data in transit. Technologies: firewalls (stateful, next-gen), IDS/IPS (Snort, Suricata), VPNs (site-to-site, remote access), network segmentation, DMZ zones. Protocols: IPSec, SSL/TLS, WPA3, 802.1X authentication. Monitoring: SIEM systems, network traffic analysis."},
        {"penetration testing", "Penetration testing simulates real-world cyber attacks to identify vulnerabilities. Methodology: PTES (reconnaissance → scanning → enumeration → vulnerability assessment → exploitation → post-exploitation → reporting). Types: black box, white box, gray box. Tools: Metasploit, Cobalt Strike, Burp Suite, Nmap, Wireshark."},
        {"ethical hacking", "Ethical hacking uses offensive security techniques legally to improve organizational security posture. Certifications: CEH, OSCP, CISSP, CISM, GCIH. Skills required: vulnerability assessment, social engineering, web app testing, wireless security, digital forensics. Legal framework: proper authorization, scope definition, responsible disclosure."},
        {"malware analysis", "Malware analysis examines malicious software to understand behavior and develop countermeasures. Static analysis: disassemblers (IDA Pro, Ghidra), hex editors, string analysis. Dynamic analysis: sandboxes (Cuckoo, VMware), debuggers (OllyDbg, x64dbg), API monitoring. Reverse engineering techniques for unpacking, deobfuscation."},
        {"incident response", "Incident response systematically handles security breaches and cyber attacks. NIST framework phases: prepare → detect/analyze → contain/eradicate/recover → post-incident activity. Team roles: incident commander, security analysts, communications lead, legal counsel. Tools: SIEM platforms, forensics suites, threat intelligence feeds."},
        {"digital forensics", "Digital forensics investigates digital devices for evidence in legal proceedings. Process: identification → preservation → analysis → documentation → presentation. Types: computer forensics, mobile forensics, network forensics, cloud forensics. Tools: EnCase, Autopsy, Volatility, FTK Imager, SANS SIFT workstation."},
        {"vulnerability assessment", "Vulnerability assessment systematically identifies and prioritizes security weaknesses. Vulnerability scanners: Nessus, OpenVAS, Qualys VMDR, Rapid7 InsightVM. Web application testing: OWASP ZAP, Burp Suite Professional. Configuration auditing: Nmap NSE scripts, Lynis, CIS benchmarks. Risk scoring using CVSS framework."},
        {"siem", "Security Information and Event Management (SIEM) systems collect, analyze, and correlate security logs from multiple sources. Popular platforms: Splunk Enterprise Security, IBM QRadar, ArcSight ESM, Elastic Security. Features: real-time monitoring, threat detection rules, incident investigation, compliance reporting, threat hunting capabilities."},
        {"threat intelligence", "Threat intelligence provides actionable information about current and emerging security threats. Types: strategic, tactical, technical, operational intelligence. Sources: commercial feeds (Recorded Future, CrowdStrike), open source (MISP, STIX/TAXII), government sharing. Integration with defensive tools for automated threat detection and response."},
        
        // CSE PROJECTS
        {"web development projects", "Full-stack web development projects demonstrate complete application development skills. Frontend: React.js/Angular/Vue.js with responsive CSS frameworks (Bootstrap, Tailwind). Backend: Node.js/Express, Python/Django/Flask, Java/Spring Boot. Databases: MySQL, PostgreSQL, MongoDB. Cloud deployment: AWS, Azure, Google Cloud. Projects: e-commerce platforms, social media apps, portfolio sites."},
        {"mobile app development", "Mobile application development for iOS and Android platforms. Native development: iOS (Swift/SwiftUI), Android (Kotlin/Java). Cross-platform: React Native, Flutter, Xamarin. Backend services: Firebase, AWS Amplify, Supabase. Features: GPS integration, camera, push notifications, offline storage. Projects: fitness trackers, expense managers, social networking apps."},
        {"machine learning projects", "Applied machine learning projects solving real-world problems. Supervised learning: classification (image recognition, spam detection), regression (price prediction, demand forecasting). Unsupervised learning: clustering (customer segmentation), dimensionality reduction (data visualization). Tools: Python (scikit-learn, TensorFlow, PyTorch), Jupyter notebooks, Google Colab."},
        {"database management systems", "Database projects demonstrating CRUD operations and complex queries. Relational databases: MySQL, PostgreSQL with advanced SQL (joins, subqueries, stored procedures, triggers). NoSQL: MongoDB (document), Redis (key-value), Cassandra (column-family). Projects: inventory management, student information systems, library management, hospital management systems."},
        {"computer networks projects", "Network programming and protocol implementation projects. Socket programming: TCP/UDP clients and servers in C/Python/Java. Network protocols: HTTP server implementation, DNS resolver, DHCP server. Network simulation: Cisco Packet Tracer labs, ns-3 simulator. Projects: chat applications, file transfer protocols, network monitoring tools."},
        {"operating systems projects", "System-level programming demonstrating OS concepts. Process management: fork(), exec(), wait() system calls. Inter-process communication: pipes, shared memory, message queues. Memory management: virtual memory simulation, page replacement algorithms. File systems: simple file system implementation. Projects: custom shell, thread scheduler, memory allocator."},
        {"compiler design projects", "Language processing and compiler construction projects. Lexical analysis: tokenization using Flex/Lex. Syntax analysis: parser generation with Yacc/Bison. Semantic analysis: symbol tables, type checking. Code generation: intermediate code, assembly generation. Projects: mini language compiler, interpreter, arithmetic expression evaluator, preprocessor."},
        {"distributed systems projects", "Distributed computing projects handling scalability and fault tolerance. Concepts: consensus algorithms (Raft, PBFT), distributed hash tables, load balancing, replication strategies. Technologies: Docker containerization, Kubernetes orchestration, Apache Kafka messaging, gRPC communication. Projects: distributed database, microservices architecture, blockchain implementation."},
        {"ai chatbot projects", "Intelligent conversational systems using natural language processing. Rule-based systems: pattern matching, decision trees. Machine learning approaches: intent classification, entity extraction, response generation. Frameworks: Rasa Open Source, Dialogflow, Microsoft Bot Framework. Integration: web APIs, messaging platforms (Slack, Telegram), voice assistants (Alexa, Google Assistant)."},
        {"blockchain projects", "Decentralized application development using blockchain technology. Smart contracts: Solidity programming on Ethereum, Hyperledger Fabric chaincode. Cryptocurrency development: Bitcoin-like blockchain implementation, wallet applications. DeFi projects: decentralized exchanges, lending protocols. NFT marketplaces, supply chain tracking, voting systems using blockchain."},
        
        // LINUX & OPERATING SYSTEMS
        {"linux installation", "LINUX INSTALLATION COMPLETE GUIDE:\n\n1. CHOOSE YOUR DISTRIBUTION:\n- Kali Linux: For penetration testing and ethical hacking\n- Ubuntu: Beginner-friendly, excellent community support\n- Parrot Security: Privacy-focused security distribution\n- Arch Linux: Advanced users, rolling release model\n- CentOS/RHEL: Enterprise environments\n\n2. INSTALLATION METHODS:\n- Dual Boot: Keep Windows + Linux on same machine\n- Virtual Machine: Use VirtualBox/VMware (safest for beginners)\n- USB Live Boot: Run from USB without installing\n- WSL2: Windows Subsystem for Linux (easiest start)\n\n3. STEP-BY-STEP PROCESS:\na) Download ISO from official website\nb) Create bootable USB using Rufus (Windows) or Etcher\nc) Boot from USB (change BIOS/UEFI boot order)\nd) Choose 'Install' or 'Try before installing'\ne) Partition disk: separate /home partition recommended\nf) Create user account with strong password\ng) Wait for installation to complete\n\n4. POST-INSTALLATION ESSENTIALS:\n- Update system: sudo apt update && sudo apt upgrade\n- Install build tools: sudo apt install build-essential\n- Install Git: sudo apt install git\n- Configure firewall: sudo ufw enable\n- Install drivers for graphics/WiFi if needed\n\n5. CYBERSECURITY SETUP:\n- Install penetration testing tools\n- Configure SSH keys\n- Set up VPN clients\n- Install security scanners"},
        {"linux commands", "ESSENTIAL LINUX COMMANDS FOR BEGINNERS:\n\nFILE & DIRECTORY OPERATIONS:\n- ls: list files and directories\n- cd: change directory (cd ~: home, cd ..: parent)\n- pwd: show current directory\n- mkdir: create directory\n- rmdir: remove empty directory\n- rm: remove files (rm -rf: force recursive)\n- cp: copy files/directories\n- mv: move/rename files\n- find: search for files\n- locate: quick file search\n\nFILE PERMISSIONS:\n- chmod: change file permissions\n- chown: change file ownership\n- ls -la: show detailed file info with permissions\n\nSYSTEM INFORMATION:\n- ps aux: show running processes\n- top/htop: system monitor\n- df -h: disk space usage\n- free -h: memory usage\n- uname -a: system information\n\nNETWORK COMMANDS:\n- ping: test network connectivity\n- wget/curl: download files\n- netstat -tulpn: show network connections\n- ss -tulpn: modern netstat alternative\n- iptables: firewall configuration\n\nPACKAGE MANAGEMENT (Ubuntu/Debian):\n- sudo apt update: update package list\n- sudo apt upgrade: upgrade packages\n- sudo apt install package_name: install software\n- sudo apt remove package_name: remove software"},
        {"virtual machine setup", "VIRTUAL MACHINE SETUP FOR CYBERSECURITY:\n\n1. CHOOSE VIRTUALIZATION SOFTWARE:\n- VirtualBox: Free, cross-platform, good for beginners\n- VMware Workstation: Professional features, better performance\n- Hyper-V: Windows built-in, enterprise focused\n\n2. SYSTEM REQUIREMENTS:\n- Enable CPU virtualization in BIOS/UEFI\n- At least 8GB RAM (16GB recommended)\n- 50GB+ free disk space per VM\n- Fast SSD recommended\n\n3. VM CONFIGURATION FOR KALI LINUX:\n- RAM: 4GB minimum, 8GB recommended\n- Storage: 20GB minimum, 40GB recommended\n- Network: NAT or Bridged adapter\n- Enable 3D acceleration if available\n\n4. SECURITY LAB SETUP:\n- Isolated network for testing\n- Snapshot before major changes\n- Multiple VMs: attacker (Kali) + victims (Windows, vulnerable Linux)\n- Document IP addresses and credentials\n\n5. PERFORMANCE OPTIMIZATION:\n- Install VM tools/additions\n- Allocate multiple CPU cores\n- Disable unnecessary visual effects\n- Regular snapshots for quick rollback"},
        
        // ELECTRONICS
        {"embedded systems", "Embedded systems integrate hardware and software for specific applications. Microcontrollers: ARM Cortex-M, AVR, PIC, ESP32/ESP8266 for IoT. Real-time operating systems: FreeRTOS, Zephyr, ThreadX. Programming: C/C++, assembly language, Python (MicroPython). Applications: automotive ECUs, medical devices, consumer electronics, industrial automation."},
        {"arduino projects", "Arduino microcontroller platform for rapid prototyping and DIY electronics. Popular boards: Uno R3, Nano, Mega, ESP32. Programming: Arduino IDE with C/C++ syntax. Sensors: temperature (DHT22, DS18B20), motion (PIR, accelerometer), environmental (gas, light, pressure). Projects: home automation systems, weather stations, robotic controls, IoT sensors."},
        {"raspberry pi projects", "Raspberry Pi single-board computers for education and prototyping. Models: Pi 4B, Pi Zero 2W, Pi Pico microcontroller. Operating systems: Raspberry Pi OS, Ubuntu, specialized distributions. GPIO programming: Python RPi.GPIO library, device tree overlays. Projects: home media centers, security cameras, retro gaming consoles, web servers, AI edge computing."},
        {"pcb design", "Printed Circuit Board design for custom electronics manufacturing. CAD software: Altium Designer (professional), KiCad (open-source), Eagle (Autodesk), EasyEDA (web-based). Design process: schematic capture → component placement → routing → DRC/ERC checks → manufacturing files generation. Considerations: signal integrity, power distribution, EMI/EMC compliance."},
        {"sensor interfacing", "Connecting physical sensors to digital systems for data acquisition. Communication protocols: I2C (temperature, pressure sensors), SPI (ADCs, displays), UART (GPS modules), analog inputs (potentiometers, thermistors). Signal conditioning: amplification, filtering, analog-to-digital conversion. Popular sensors: MPU6050 (IMU), BMP280 (pressure), HC-SR04 (ultrasonic distance)."},
        {"iot projects", "Internet of Things projects connecting embedded devices to cloud services. Connectivity: WiFi (ESP32), Bluetooth Low Energy, LoRaWAN (long-range), cellular (4G/5G modules). Cloud platforms: AWS IoT Core, Google Cloud IoT, Microsoft Azure IoT, ThingSpeak. Projects: smart home automation, environmental monitoring, asset tracking, predictive maintenance."},
        {"robotics projects", "Robotics projects combining mechanical, electrical, and software engineering. Actuators: servo motors (position control), stepper motors (precision movement), DC motors (continuous rotation). Sensors: cameras (computer vision), IMU (orientation), encoders (position feedback). Control systems: PID controllers, inverse kinematics. Projects: line followers, robotic arms, autonomous vehicles."},
        {"fpga programming", "Field-Programmable Gate Array programming for custom digital circuits. Hardware description languages: VHDL, Verilog, SystemVerilog. Development tools: Xilinx Vivado, Intel Quartus Prime, Lattice Diamond. Applications: digital signal processing, cryptography acceleration, custom processors, high-speed communication interfaces. Projects: CPU implementation, image processing pipelines."},
        {"power electronics", "Electronic circuits for power conversion and control. Switch-mode power supplies: buck, boost, buck-boost converters. Motor drives: PWM control, three-phase inverters, field-oriented control. Components: MOSFETs, IGBTs, power diodes, inductors, capacitors. Applications: renewable energy systems, electric vehicle chargers, uninterruptible power supplies (UPS)."},
        {"analog electronics", "Analog circuit design for signal processing and amplification. Operational amplifiers: inverting/non-inverting amplifiers, integrators, differentiators, filters (low-pass, high-pass, band-pass). Transistor circuits: common emitter, common collector, differential pairs. Applications: audio amplifiers, instrumentation amplifiers, voltage regulators, oscillators."},
        
        // AI/ML INTEGRATIONS
        {"computer vision", "Computer vision enables machines to interpret and understand visual information. Image processing: filtering, edge detection, morphological operations. Feature extraction: SIFT, SURF, ORB descriptors. Deep learning: CNNs for classification, object detection (YOLO, R-CNN), semantic segmentation. Libraries: OpenCV, TensorFlow, PyTorch. Applications: autonomous vehicles, medical imaging, quality control."},
        {"natural language processing", "NLP enables computers to understand and process human language. Text preprocessing: tokenization, stemming, lemmatization, stop word removal. Classical techniques: bag-of-words, TF-IDF, n-grams. Deep learning: RNNs, LSTMs, Transformers (BERT, GPT). Tasks: sentiment analysis, named entity recognition, machine translation, text summarization."},
        {"deep learning frameworks", "Software frameworks for building and training neural networks. TensorFlow: Google's framework with Keras high-level API, TensorBoard visualization. PyTorch: Facebook's dynamic framework with eager execution. JAX: NumPy-compatible library with JIT compilation. Model deployment: TensorFlow Serving, TorchServe, ONNX Runtime, cloud ML services."},
        {"reinforcement learning", "RL trains agents to make sequential decisions through environmental interaction. Algorithms: Q-learning, policy gradients (REINFORCE), actor-critic methods (A3C, PPO), deep RL (DQN, DDPG). Environments: OpenAI Gym, Unity ML-Agents, custom simulations. Applications: game playing (AlphaGo), robotics control, autonomous driving, resource allocation."},
        {"mlops", "Machine Learning Operations for deploying and maintaining ML systems in production. Model versioning: DVC, MLflow, Weights & Biases. Containerization: Docker images, Kubernetes deployments. CI/CD pipelines: automated training, testing, deployment. Monitoring: model drift detection, performance metrics, data quality checks. Platforms: Kubeflow, Apache Airflow."},
        {"edge ai", "Artificial Intelligence deployed on edge devices for low-latency, privacy-preserving inference. Hardware: NVIDIA Jetson, Google Coral TPU, Intel Neural Compute Stick, mobile processors (Snapdragon, Apple A-series). Model optimization: quantization, pruning, knowledge distillation. Frameworks: TensorFlow Lite, PyTorch Mobile, ONNX Runtime."},
        {"neural architecture search", "Automated design of neural network architectures using machine learning. Search spaces: macro-level (layer types), micro-level (operations within cells). Search strategies: reinforcement learning, evolutionary algorithms, gradient-based methods. Popular architectures discovered: EfficientNet, MobileNet, NAS-FPN for object detection."},
        {"federated learning", "Distributed machine learning training without centralizing raw data. Privacy-preserving techniques: differential privacy, secure multi-party computation, homomorphic encryption. Aggregation algorithms: FedAvg, FedProx, adaptive methods. Applications: mobile keyboard prediction, healthcare analytics, financial fraud detection while maintaining data privacy."},
        {"generative ai", "AI systems that create new content including text, images, audio, and code. Text generation: GPT models, fine-tuning techniques (LoRA, prompt engineering). Image generation: GANs (StyleGAN), diffusion models (DALL-E, Stable Diffusion). Code generation: GitHub Copilot, CodeT5. Applications: content creation, data augmentation, creative assistance."},
        {"autonomous systems", "Self-governing systems that operate independently in complex environments. Perception: sensor fusion (cameras, LiDAR, radar), SLAM (simultaneous localization and mapping). Decision making: path planning algorithms, behavior trees, finite state machines. Control: PID controllers, model predictive control. Applications: self-driving cars, delivery drones, robotic assistants."},
        
        // HACKING & PENETRATION TESTING
        {"web application hacking", "Exploiting vulnerabilities in web applications and services. OWASP Top 10: injection attacks, broken authentication, sensitive data exposure, XML external entities, broken access control. Tools: Burp Suite Professional, OWASP ZAP, SQLmap (SQL injection), Nikto (web scanner). Techniques: parameter tampering, session hijacking, CSRF attacks."},
        {"wireless hacking", "Attacking wireless networks and protocols. WiFi attacks: WEP/WPA/WPA2 cracking, evil twin access points, deauthentication attacks, WPS PIN attacks. Tools: Aircrack-ng suite, Wireshark (packet analysis), Kismet (wireless detector), Wifite (automated attacks). Bluetooth hacking: Bluesniper, BTscanner, exploiting pairing vulnerabilities."},
        {"social engineering", "Psychological manipulation to obtain confidential information or unauthorized access. Techniques: phishing emails, pretexting (creating false scenarios), baiting (malware-infected USB drives), tailgating (physical access), quid pro quo. Defense: security awareness training, multi-factor authentication, verification procedures, incident reporting systems."},
        {"buffer overflow exploits", "Exploiting memory management vulnerabilities in applications. Stack overflows: overwriting return addresses, shellcode injection, NOP sleds. Heap overflows: corrupting heap metadata, use-after-free exploits. Defenses: stack canaries, Address Space Layout Randomization (ASLR), Data Execution Prevention (DEP), compiler protections (stack protector)."},
        {"privilege escalation", "Gaining higher access privileges than initially granted. Local privilege escalation: kernel exploits, SUID/sudo misconfigurations, weak file permissions, cron job abuse. Remote privilege escalation: exploiting network services, password attacks. Tools: LinEnum, PowerUp, Windows Exploit Suggester, privilege escalation frameworks."},
        {"reverse engineering", "Analyzing software and hardware to understand functionality and find vulnerabilities. Static analysis: disassemblers (IDA Pro, Ghidra), decompilers, hex editors. Dynamic analysis: debuggers (GDB, WinDbg), API monitoring, runtime analysis. Techniques: unpacking, deobfuscation, protocol analysis, firmware extraction and analysis."},
        {"exploitation frameworks", "Automated platforms for developing and deploying exploits. Metasploit Framework: comprehensive penetration testing platform with exploits, payloads, encoders, post-exploitation modules. Cobalt Strike: advanced adversary simulation and red team operations. Empire: PowerShell and Python post-exploitation framework. Custom exploit development and payload crafting."},
        {"network reconnaissance", "Information gathering about target networks and systems. Passive reconnaissance: OSINT (open source intelligence), DNS enumeration, social media analysis, search engine dorking. Active reconnaissance: port scanning (Nmap), service enumeration, vulnerability scanning, banner grabbing. Stealth techniques: slow scans, proxy chains, anonymization."},
        {"advanced persistent threats", "Sophisticated, long-term cyber espionage campaigns by nation-states and organized crime. Attack lifecycle: initial access (spear phishing, watering holes) → persistence (backdoors, rootkits) → lateral movement → data exfiltration. Detection: behavioral analysis, threat hunting, advanced endpoint protection, network traffic analysis."},
        {"red team operations", "Comprehensive adversary simulation testing organizational security. Methodology: threat modeling, attack simulation, persistence techniques, evasion methods. Tools: Cobalt Strike, Empire, custom malware development. Objectives: test detection capabilities, incident response procedures, security awareness. Reporting: risk assessment, remediation recommendations."},
        
        // PASSWORD CRACKING & CRYPTOGRAPHY
        {"password cracking techniques", "Methods for recovering passwords from encrypted or hashed data. Dictionary attacks: wordlists (RockyOU, SecLists), rule-based modifications. Brute force: exhaustive search, rainbow tables (time-memory trade-off). Hybrid attacks: combining dictionary words with brute force patterns. Statistical analysis: Markov chains, PCFG (probabilistic context-free grammars)."},
        {"hashcat", "Advanced password recovery tool supporting GPU acceleration. Hash types: MD5, SHA-1, NTLM, bcrypt, scrypt, Argon2. Attack modes: straight dictionary, combinator, brute-force, hybrid, association. Performance optimization: GPU clusters, distributed cracking, wordlist optimization. Custom rules: word mangling, leetspeak, capitalization patterns."},
        {"john the ripper", "Popular password cracking tool with CPU optimization. Features: automatic hash detection, incremental mode, external filters, custom rules. Variants: Jumbo community edition with additional hash formats, Pro commercial version. Integration: password auditing workflows, compliance reporting, automated cracking pipelines."},
        {"rainbow tables", "Precomputed hash lookup tables for fast password recovery. Generation: time-memory trade-off, reduction functions, chain lengths. Popular tables: MD5, NTLM, SHA-1 for common password lengths. Tools: RainbowCrack, Ophcrack for Windows passwords. Limitations: storage requirements, salt defeats effectiveness, modern adaptive hashing."},
        {"password security", "Best practices for creating and managing secure passwords. Strength factors: length (primary), character diversity, unpredictability, uniqueness per account. Management: password managers (1Password, Bitwarden), multi-factor authentication, biometric authentication. Organizational policies: complexity requirements, rotation schedules, breach response procedures."},
        {"cryptographic attacks", "Methods for breaking cryptographic systems and recovering plaintext. Classical attacks: frequency analysis, meet-in-the-middle, birthday attacks. Side-channel attacks: timing analysis, power analysis, electromagnetic analysis. Quantum attacks: Shor's algorithm (RSA/ECC), Grover's algorithm (symmetric keys). Post-quantum cryptography preparation."},
        {"hash function security", "Analysis of cryptographic hash functions for password storage. Secure hashing: bcrypt, scrypt, Argon2 with adaptive cost parameters. Vulnerabilities: MD5 collisions, SHA-1 deprecation, length extension attacks. Salt generation: cryptographically secure random salts, unique per password. Key derivation functions: PBKDF2, memory-hard functions."},
        {"authentication bypass", "Techniques for circumventing authentication mechanisms. SQL injection: authentication bypass via database manipulation. LDAP injection: directory service exploitation. Session management flaws: session fixation, prediction attacks. Multi-factor authentication bypass: SIM swapping, SS7 attacks, backup codes exploitation."},
        {"wireless password attacks", "Cracking wireless network authentication. WPA2/WPA3 attacks: dictionary attacks on captured handshakes, PMKID attacks, brute force on weak passphrases. Enterprise wireless: EAP attacks, certificate validation bypass, RADIUS server attacks. Bluetooth PIN attacks: brute force, cryptographic weaknesses in older protocols."},
        {"forensic password recovery", "Recovering passwords from digital evidence in investigations. Memory dumps: extracting passwords from RAM using Volatility framework. Browser password extraction: Chrome, Firefox, Safari password databases. Operating system passwords: Windows SAM, Linux shadow files, macOS keychain analysis. Mobile device unlock: PIN/pattern analysis, bootloader exploitation."}
    };

    // Predefined responses for different topics
    std::map<std::string, std::vector<std::string>> responses = {
        {"greeting", {
            "Hello! I'm your specialized cybersecurity and technology assistant. Ask me about hacking, cybersecurity, CSE projects, electronics, AI/ML, or password security!",
            "Hi there! I can help with penetration testing, ethical hacking, electronics projects, AI/ML integrations, and more. What would you like to learn?",
            "Greetings! I'm your tech-focused AI with expertise in cybersecurity, programming projects, hardware, and security research. How can I assist?"
        }},
        {"how_are_you", {
            "Systems operational! My specialized knowledge base is loaded with cybersecurity, electronics, and AI/ML content. Ready to hack some knowledge?",
            "All security protocols active! I'm equipped with comprehensive knowledge on hacking, CSE projects, and tech innovations. What's your target today?",
            "Running at maximum efficiency! No internet required - I have deep technical knowledge built right in. Fire away with your questions!"
        }},
        {"goodbye", {
            "Happy hacking! Remember to always stay ethical and authorized in your security research!",
            "See you later! Keep building amazing projects and stay secure out there!",
            "Take care! May your code compile and your exploits be responsibly disclosed!"
        }}
    };

    std::string toLowerCase(const std::string& str) {
        std::string result = str;
        std::transform(result.begin(), result.end(), result.begin(), ::tolower);
        return result;
    }

    bool containsKeyword(const std::string& input, const std::vector<std::string>& keywords) {
        std::string lowerInput = toLowerCase(input);
        for (const auto& keyword : keywords) {
            if (lowerInput.find(toLowerCase(keyword)) != std::string::npos) {
                return true;
            }
        }
        return false;
    }

    std::string getRandomResponse(const std::vector<std::string>& responses) {
        std::uniform_int_distribution<int> dist(0, responses.size() - 1);
        return responses[dist(rng)];
    }

    std::string findBestMatch(const std::string& input) {
        std::string lowerInput = toLowerCase(input);
        
        // Direct keyword matching
        for (const auto& entry : knowledge) {
            if (lowerInput.find(toLowerCase(entry.first)) != std::string::npos) {
                return entry.second;
            }
        }
        
        // Partial matching for related terms
        std::map<std::string, std::vector<std::string>> keywordMap = {
            {"cybersecurity", {"cyber", "security", "infosec", "information security"}},
            {"hacking", {"hack", "exploit", "penetration", "pentest", "ethical hacking"}},
            {"wifi security", {"wifi", "wireless", "wpa", "wep", "handshake", "aircrack", "wifi password", "wireless password", "wifi hack", "wireless hack"}},
            {"password cracking", {"password", "crack", "hash", "brute force", "dictionary"}},
            {"machine learning", {"ml", "ai", "artificial intelligence", "neural", "deep learning"}},
            {"linux installation", {"install linux", "how to install", "linux setup", "ubuntu install", "kali install", "dual boot", "virtual machine", "vm setup"}},
            {"linux commands", {"linux command", "terminal", "bash", "shell", "command line", "sudo", "chmod"}},
            {"virtual machine setup", {"vm", "virtualbox", "vmware", "virtual machine", "virtualization"}},
            {"arduino", {"microcontroller", "embedded", "iot", "sensor"}},
            {"raspberry pi", {"pi", "single board", "gpio"}},
            {"web development", {"website", "html", "javascript", "react", "node"}},
            {"blockchain", {"crypto", "bitcoin", "ethereum", "smart contract"}},
            {"malware", {"virus", "trojan", "ransomware", "malicious"}},
            {"forensics", {"investigation", "evidence", "analysis"}},
            {"vulnerability", {"vuln", "security flaw", "weakness", "bug"}},
            {"encryption", {"crypto", "cipher", "encrypt", "decrypt"}},
            {"network security", {"firewall", "ids", "ips", "vpn"}},
            {"social engineering", {"phishing", "manipulation", "human factor"}},
            {"reverse engineering", {"disassembly", "decompile", "analysis"}},
            {"buffer overflow", {"memory", "stack", "heap", "overflow"}},
            {"privilege escalation", {"escalate", "privilege", "admin", "root"}},
            {"computer vision", {"image", "opencv", "recognition", "detection"}},
            {"natural language processing", {"nlp", "text", "language", "sentiment"}},
            {"robotics", {"robot", "automation", "control", "actuator"}},
            {"fpga", {"hardware", "vhdl", "verilog", "programmable"}},
            {"database", {"sql", "mysql", "postgresql", "mongodb"}},
            {"operating systems", {"os", "kernel", "process", "thread"}},
            {"compiler", {"parser", "lexer", "syntax", "compiler design"}},
            {"distributed systems", {"distributed", "cluster", "scalability"}},
            {"power electronics", {"power", "converter", "inverter", "motor"}},
            {"analog electronics", {"amplifier", "op amp", "transistor", "circuit"}}
        };
        
        for (const auto& category : keywordMap) {
            if (containsKeyword(input, category.second)) {
                auto it = knowledge.find(category.first);
                if (it != knowledge.end()) {
                    return it->second;
                }
            }
        }
        
        return "I specialize in cybersecurity, ethical hacking, CSE projects, electronics, AI/ML integrations, and password security. Try asking about penetration testing, web application security, Arduino projects, machine learning, blockchain development, malware analysis, or password cracking techniques!";
    }

public:
    LocalChatBot() : rng(std::chrono::steady_clock::now().time_since_epoch().count()) {}
    
    std::string getResponse(const std::string& input) {
        std::string lowerInput = toLowerCase(input);
        
        // Check for greetings
        if (containsKeyword(input, {"hello", "hi", "hey", "greetings", "good morning", "good afternoon", "good evening"})) {
            return getRandomResponse(responses["greeting"]);
        }
        
        // Check for "how are you" type questions
        if (containsKeyword(input, {"how are you", "how's it going", "what's up", "how do you do"})) {
            return getRandomResponse(responses["how_are_you"]);
        }
        
        // Check for goodbye
        if (containsKeyword(input, {"bye", "goodbye", "see you", "farewell", "exit", "quit"})) {
            return getRandomResponse(responses["goodbye"]);
        }
        
        // Find knowledge match
        return findBestMatch(input);
    }
    
    void startChat() {
        std::cout << "=================================================\n";
        std::cout << "🔒 CYBERSECURITY & TECH AI ASSISTANT 🔒\n";
        std::cout << "=================================================\n";
        std::cout << "Specialized Knowledge Areas:\n";
        std::cout << "• Cybersecurity & Network Security\n";
        std::cout << "• Ethical Hacking & Penetration Testing\n";
        std::cout << "• CSE Projects (Web, Mobile, ML, Blockchain)\n";
        std::cout << "• Electronics (Arduino, Raspberry Pi, IoT, FPGA)\n";
        std::cout << "• AI/ML Integrations & Computer Vision\n";
        std::cout << "• Password Cracking & Cryptography\n";
        std::cout << "=================================================\n";
        std::cout << getRandomResponse(responses["greeting"]) << "\n\n";
        
        std::string input;
        while (true) {
            std::cout << "[You]: ";
            std::getline(std::cin, input);
            
            if (input.empty()) continue;
            
            if (toLowerCase(input) == "exit" || toLowerCase(input) == "quit") {
                std::cout << "\n[Bot]: " << getRandomResponse(responses["goodbye"]) << std::endl;
                break;
            }
            
            std::cout << "[Bot]: " << getResponse(input) << "\n\n";
        }
    }
};

int main() {
    LocalChatBot bot;
    bot.startChat();
    return 0;
}