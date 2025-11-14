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
        {"forensic password recovery", "Recovering passwords from digital evidence in investigations. Memory dumps: extracting passwords from RAM using Volatility framework. Browser password extraction: Chrome, Firefox, Safari password databases. Operating system passwords: Windows SAM, Linux shadow files, macOS keychain analysis. Mobile device unlock: PIN/pattern analysis, bootloader exploitation."},
        {"condensed matter", "Condensed matter physics studies materials with many interacting particles. Topics include crystalline solids, phase transitions, superconductivity, magnetism, and exotic states like Bose-Einstein condensates. Applications range from semiconductors to quantum materials and nanotechnology."},
        
        // Chemistry
        {"organic chemistry", "Organic chemistry studies carbon-based compounds essential to life. Key concepts include functional groups, stereochemistry, reaction mechanisms, synthesis strategies, and biomolecules like proteins, DNA, and lipids. Applications span pharmaceuticals, polymers, and biochemistry."},
        {"physical chemistry", "Physical chemistry applies physics to understand chemical phenomena. It covers thermodynamics, kinetics, quantum chemistry, spectroscopy, and statistical mechanics. Topics include molecular orbitals, reaction rates, phase diagrams, and the molecular basis of chemical properties."},
        {"biochemistry", "Biochemistry studies chemical processes in living organisms. Key areas include enzyme kinetics, metabolic pathways (glycolysis, Krebs cycle), protein structure and function, DNA replication and repair, and signal transduction. It bridges chemistry and biology to understand life at the molecular level."},
        
        // Biology
        {"molecular biology", "Molecular biology examines biological processes at the molecular level. Core topics include DNA structure and replication, transcription, translation, gene regulation, and genetic engineering techniques like PCR, CRISPR, and cloning. It's fundamental to biotechnology and medicine."},
        {"evolution", "Evolution explains the diversity of life through natural selection, genetic drift, and speciation. Key evidence includes fossils, comparative anatomy, molecular phylogenetics, and observed evolution in bacteria and insects. Modern synthesis combines Darwin's theory with genetics and molecular biology."},
        {"neuroscience", "Neuroscience studies the nervous system and brain function. Topics include neuron structure, action potentials, synaptic transmission, neural circuits, memory, consciousness, and neurological diseases. Techniques include fMRI, EEG, and optogenetics to study brain activity."},
        {"genetics", "Genetics studies heredity and gene function. Concepts include Mendelian inheritance, linkage, population genetics, molecular genetics, epigenetics, and genomics. Applications range from understanding genetic diseases to crop improvement and personalized medicine."},
        
        // Computer Science
        {"algorithms", "Algorithms are step-by-step procedures for solving problems. Key concepts include time and space complexity (Big O notation), sorting (quicksort, mergesort), searching (binary search), graph algorithms (Dijkstra, DFS, BFS), and dynamic programming. Essential for efficient software design."},
        {"data structures", "Data structures organize and store data efficiently. Common types include arrays, linked lists, stacks, queues, trees (binary, AVL, B-trees), hash tables, heaps, and graphs. Choice of data structure affects algorithm performance and memory usage."},
        {"complexity theory", "Complexity theory studies computational problems' difficulty. P vs NP is the famous unsolved problem asking if every problem whose solution can be verified quickly can also be solved quickly. Other complexity classes include NP-complete, PSPACE, and EXPTIME."},
        {"cryptography", "Cryptography secures communication through mathematical techniques. Modern cryptography uses public-key systems (RSA, elliptic curve), symmetric encryption (AES), hash functions (SHA), and digital signatures. Quantum cryptography offers theoretically unbreakable security."},
        
        // Philosophy and Logic
        {"philosophy", "Philosophy examines fundamental questions about existence, knowledge, values, reason, and reality. Major branches include metaphysics (nature of reality), epistemology (theory of knowledge), ethics (moral philosophy), logic, and aesthetics. Influential philosophers include Plato, Aristotle, Kant, and Wittgenstein."},
        {"logic", "Logic studies valid reasoning and argument structure. Propositional logic uses connectives (AND, OR, NOT), while predicate logic adds quantifiers. Applications include mathematics, computer science, philosophy, and artificial intelligence. Gödel's incompleteness theorems show limits of formal systems."},
        {"ethics", "Ethics examines moral principles and values. Major theories include consequentialism (judging by outcomes), deontology (duty-based ethics), and virtue ethics. Applied ethics addresses specific issues like medical ethics, environmental ethics, and AI ethics in our technological age."},
        
        // Advanced Topics
        {"string theory", "String theory proposes that fundamental particles are one-dimensional strings rather than point particles. It attempts to unify quantum mechanics and general relativity, requiring extra dimensions. Variants include superstring theory and M-theory, though experimental verification remains elusive."},
        {"chaos theory", "Chaos theory studies dynamical systems highly sensitive to initial conditions. Small changes can lead to dramatically different outcomes (butterfly effect). Applications include weather prediction, population dynamics, and understanding complex systems that appear random but follow deterministic rules."},
        {"game theory", "Game theory analyzes strategic decision-making between rational agents. Concepts include Nash equilibrium, dominant strategies, zero-sum games, and evolutionary game theory. Applications span economics, political science, biology, and AI for understanding competition and cooperation."},
        {"information theory", "Information theory, founded by Claude Shannon, quantifies information content and transmission. Key concepts include entropy, mutual information, channel capacity, and error correction codes. It underlies data compression, communication systems, and has applications in machine learning."},
        {"category theory", "Category theory provides a unifying framework for mathematics, focusing on relationships between structures rather than their internal details. It studies objects, morphisms (arrows), functors, and natural transformations. Applications include computer science, logic, and modern algebraic geometry."},
        
        // World History
        {"world war 1", "World War I (1914-1918) was triggered by the assassination of Archduke Franz Ferdinand. Major powers formed two alliances: Triple Entente (Britain, France, Russia) vs Central Powers (Germany, Austria-Hungary, Ottoman Empire). Key battles included Somme, Verdun, and Gallipoli. The war ended with the Treaty of Versailles, reshaping Europe and leading to the Russian Revolution."},
        {"world war 2", "World War II (1939-1945) began with Germany's invasion of Poland. Major events included the Holocaust, Pearl Harbor attack, D-Day invasion, and atomic bombings of Hiroshima and Nagasaki. Key figures: Hitler, Churchill, Roosevelt, Stalin. The war ended Nazi Germany and Imperial Japan, leading to the Cold War and UN formation."},
        {"ancient rome", "Ancient Rome evolved from a city-state (753 BC) to a vast empire spanning Europe, Africa, and Asia. Key periods: Roman Kingdom, Republic (with figures like Julius Caesar, Cicero), and Empire (Augustus to fall in 476 AD). Rome gave us law systems, architecture, engineering, Latin language, and Christianity's spread."},
        {"ancient greece", "Ancient Greece (8th century BC - 6th century AD) laid foundations for Western civilization. City-states like Athens (democracy, philosophy) and Sparta (military culture) flourished. Key contributions: philosophy (Socrates, Plato, Aristotle), drama, Olympic Games, mathematics, medicine, and architectural styles still used today."},
        {"renaissance", "The Renaissance (14th-17th centuries) marked Europe's cultural rebirth after the Middle Ages. Centered in Italy, it emphasized humanism, art, and science. Key figures: Leonardo da Vinci, Michelangelo, Galileo, Shakespeare. Innovations included perspective in art, scientific method, and revival of classical learning."},
        {"industrial revolution", "The Industrial Revolution (1760-1840) transformed society from agricultural to industrial. Key innovations: steam engine, textile mills, railways, telegraph. It began in Britain and spread globally, creating modern capitalism, urbanization, and social changes including labor movements and environmental impacts."},
        
        // Geography
        {"geography", "Geography studies Earth's physical features, climate, and human activities. Physical geography covers landforms, weather, ecosystems. Human geography examines population, culture, economics, and urban development. Key concepts include plate tectonics, climate zones, demographic transition, and globalization's spatial impacts."},
        {"continents", "Earth has seven continents: Asia (largest by area and population), Africa (54 countries), North America, South America, Antarctica, Europe, and Australia/Oceania. Each has unique geological features, climates, ecosystems, and human cultures shaped by geography, history, and economic development."},
        {"climate change geography", "Climate change affects different regions differently. Arctic ice melts raise sea levels threatening islands and coastal cities. Desertification expands in Africa and Asia. Extreme weather increases globally. Climate migration may displace millions. Geographic factors influence vulnerability and adaptation strategies."},
        
        // Literature
        {"shakespeare", "William Shakespeare (1564-1616) is considered the greatest writer in English. His works include 37 plays and 154 sonnets exploring human nature, love, power, and mortality. Famous works: Hamlet, Romeo and Juliet, Macbeth, King Lear. He invented over 1,700 words still used today and influenced world literature profoundly."},
        {"classical literature", "Classical literature includes ancient Greek and Roman works that shaped Western thought. Homer's Iliad and Odyssey, Greek tragedies by Sophocles and Euripides, Plato's Republic, and Virgil's Aeneid established literary forms and themes. These works explore heroism, fate, justice, and the human condition."},
        {"modern literature", "Modern literature (late 19th-20th centuries) broke traditional forms and explored psychological depth. Key movements: Realism, Modernism, Postmodernism. Notable authors: Dickens, Joyce, Kafka, Virginia Woolf, Hemingway. Themes include alienation, identity, war's impact, and changing social structures."},
        
        // Arts
        {"art history", "Art history spans from cave paintings to digital art. Major periods: Ancient (Egyptian, Greek), Medieval (Byzantine, Gothic), Renaissance (perspective, humanism), Baroque (drama, emotion), Impressionism (light, color), Modern (abstraction, experimentation), and Contemporary (conceptual, multimedia)."},
        {"music", "Music theory encompasses rhythm, melody, harmony, and form. Classical music evolved from Medieval chant through Baroque (Bach), Classical (Mozart), Romantic (Beethoven), to Modern (Stravinsky). Popular music includes jazz, rock, hip-hop. Music affects emotions, culture, and has mathematical foundations in acoustics and frequency ratios."},
        
        // Sports
        {"olympics", "The Olympics celebrate athletic excellence globally. Ancient Olympics (776 BC-393 AD) honored Zeus in Greece. Modern Olympics began in 1896, now include Summer and Winter Games every four years. They promote international cooperation, showcase human physical achievements, and generate significant economic and cultural impact."},
        {"football soccer", "Football (soccer) is the world's most popular sport, played by 250+ million people in 200+ countries. FIFA World Cup, held every four years, is the most watched sporting event. The game requires skill, strategy, and teamwork, with legends like Pelé, Maradona, Messi, and Ronaldo inspiring millions."},
        
        // Current World
        {"united nations", "The United Nations, established in 1945 after WWII, aims to maintain international peace and security. Its 193 member states work through the General Assembly, Security Council, and specialized agencies. The UN addresses global challenges: peacekeeping, human rights, sustainable development, and humanitarian aid."},
        {"globalization", "Globalization connects world economies, cultures, and politics through technology, trade, and communication. Benefits include economic growth, cultural exchange, and innovation sharing. Challenges include inequality, cultural homogenization, and environmental impacts. The internet, multinational corporations, and international organizations drive this process."},
        {"climate crisis", "Climate change, primarily caused by greenhouse gas emissions from human activities, threatens global stability. Effects include rising temperatures, sea level rise, extreme weather, biodiversity loss, and food security risks. Solutions require renewable energy transition, carbon pricing, international cooperation, and lifestyle changes."},
        
        // Science & Discovery
        {"scientific method", "The scientific method systematically investigates natural phenomena through observation, hypothesis formation, experimentation, and peer review. Developed during the Scientific Revolution (16th-17th centuries) by figures like Galileo and Francis Bacon, it became the foundation for modern science and evidence-based knowledge."},
        {"space exploration", "Space exploration began with Sputnik (1957) and accelerated with the Moon landing (1969). Current missions include Mars rovers, the International Space Station, James Webb Space Telescope, and plans for lunar bases and Mars colonies. Private companies like SpaceX are revolutionizing space access and exploration."},
        
        // Economics & Politics
        {"economics", "Economics studies how societies allocate scarce resources. Microeconomics examines individual and firm behavior. Macroeconomics analyzes national economies, GDP, inflation, unemployment. Key schools: Classical (Adam Smith), Keynesian (government intervention), Monetarist (money supply), and Modern Monetary Theory."},
        {"democracy", "Democracy means 'rule by the people.' Forms include direct democracy (ancient Athens) and representative democracy (modern nations). Key principles: free elections, majority rule with minority rights, separation of powers, rule of law. Challenges include populism, polarization, and digital misinformation."},
        {"capitalism", "Capitalism is an economic system based on private property, free markets, and profit motive. Adam Smith's 'invisible hand' suggests markets efficiently allocate resources. Variants include laissez-faire, social market economy, and state capitalism. Debates continue over inequality, regulation, and environmental sustainability."},
        
        // Religion & Philosophy of Religion
        {"world religions", "Major world religions include Christianity (2.4 billion followers), Islam (1.9 billion), Hinduism (1.2 billion), Buddhism (500 million), and Judaism (14 million). Each offers different paths to meaning, ethics, and transcendence, while sharing concerns about human suffering, purpose, and the divine."},
        
        // Technology & Society
        {"artificial general intelligence", "Artificial General Intelligence (AGI) refers to AI systems with human-level cognitive abilities across all domains. Unlike current narrow AI, AGI would match human intelligence in reasoning, learning, creativity, and social interaction. Potential timeline and safety considerations remain hotly debated among AI researchers."},
        {"internet history", "The internet evolved from ARPANET (1969) to the World Wide Web (1991). Key innovations: TCP/IP protocols, HTML, browsers, search engines, social media, mobile internet, and cloud computing. It has revolutionized communication, commerce, education, and entertainment while raising concerns about privacy and misinformation."}
    };

    // Predefined responses for different topics
    std::map<std::string, std::vector<std::string>> responses = {
        {"greeting", {
            "Hello! I'm your local AI assistant with built-in knowledge. Ask me anything!",
            "Hi there! I can discuss AI, science, programming, space, and much more. What interests you?",
            "Greetings! I'm here to share knowledge and have intelligent conversations with you."
        }},
        {"how_are_you", {
            "I'm running perfectly! My knowledge base is loaded and ready to answer your questions.",
            "All systems optimal! I'm excited to share what I know with you. How can I help?",
            "Functioning great! No internet needed - I have lots of knowledge built right in."
        }},
        {"goodbye", {
            "Goodbye! It was great sharing knowledge with you!",
            "See you later! Feel free to ask me anything anytime.",
            "Take care! Thanks for the stimulating conversation."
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

    std::string getRandomResponse(const std::string& category) {
        if (responses.find(category) != responses.end()) {
            auto& responseList = responses[category];
            std::uniform_int_distribution<> dis(0, responseList.size() - 1);
            return responseList[dis(rng)];
        }
        return responses["default"][0];
    }

public:
    LocalChatBot() : rng(std::chrono::steady_clock::now().time_since_epoch().count()) {}

    std::string generateResponse(const std::string& userInput) {
        if (userInput.empty()) {
            return "Please say something! I'm here to help with any questions.";
        }

        std::string lowerInput = toLowerCase(userInput);

        // Check for greetings first
        if (containsKeyword(userInput, {"hello", "hi", "hey", "greetings", "good morning", "good evening"})) {
            return getRandomResponse("greeting");
        }

        // Check for "how are you"
        if (containsKeyword(userInput, {"how are you", "how're you", "how do you feel", "how are things"})) {
            return getRandomResponse("how_are_you");
        }

        // Check for goodbye
        if (containsKeyword(userInput, {"bye", "goodbye", "see you", "farewell", "talk later", "gotta go"})) {
            return getRandomResponse("goodbye");
        }

        // Search knowledge base for specific answers
        for (const auto& entry : knowledge) {
            if (lowerInput.find(entry.first) != std::string::npos ||
                containsKeyword(userInput, {entry.first})) {
                return entry.second;
            }
        }

        // Check for common question patterns and try to match with knowledge
        if (containsKeyword(userInput, {"what is", "what are", "tell me about", "explain"})) {
            // Try to find relevant knowledge
            if (containsKeyword(userInput, {"ai", "artificial intelligence", "genai", "generative ai"})) {
                return knowledge["genai"];
            }
            if (containsKeyword(userInput, {"programming", "coding", "code"})) {
                return knowledge["what is programming"];
            }
            if (containsKeyword(userInput, {"astrophysics", "space", "astronomy"})) {
                return knowledge["what is astrophysics"];
            }
            if (containsKeyword(userInput, {"black hole", "black holes"})) {
                return knowledge["black holes"];
            }
            if (containsKeyword(userInput, {"quantum", "quantum computing"})) {
                return knowledge["quantum computing"];
            }
            if (containsKeyword(userInput, {"life", "meaning of life"})) {
                return knowledge["what is life"];
            }
            if (containsKeyword(userInput, {"internet", "web"})) {
                return knowledge["what is the internet"];
            }
            if (containsKeyword(userInput, {"madurai"})) {
                return knowledge["madurai"];
            }
            if (containsKeyword(userInput, {"india"})) {
                return knowledge["india"];
            }
            if (containsKeyword(userInput, {"tamil nadu"})) {
                return knowledge["tamil nadu"];
            }
            if (containsKeyword(userInput, {"temple", "temples"})) {
                return knowledge["temples"];
            }
            if (containsKeyword(userInput, {"history"})) {
                return knowledge["history"];
            }
            if (containsKeyword(userInput, {"culture"})) {
                return knowledge["culture"];
            }
            if (containsKeyword(userInput, {"travel"})) {
                return knowledge["travel"];
            }
            
            // Mathematics
            if (containsKeyword(userInput, {"calculus", "derivative", "integral"})) {
                return knowledge["calculus"];
            }
            if (containsKeyword(userInput, {"linear algebra", "matrix", "matrices", "eigenvalue"})) {
                return knowledge["linear algebra"];
            }
            if (containsKeyword(userInput, {"differential equation", "ode", "pde"})) {
                return knowledge["differential equations"];
            }
            if (containsKeyword(userInput, {"topology"})) {
                return knowledge["topology"];
            }
            if (containsKeyword(userInput, {"number theory", "prime", "primes"})) {
                return knowledge["number theory"];
            }
            if (containsKeyword(userInput, {"statistics", "probability", "statistical"})) {
                return knowledge["statistics"];
            }
            
            // Physics
            if (containsKeyword(userInput, {"quantum mechanics", "quantum physics", "schrodinger"})) {
                return knowledge["quantum mechanics"];
            }
            if (containsKeyword(userInput, {"relativity", "einstein", "spacetime"})) {
                return knowledge["relativity"];
            }
            if (containsKeyword(userInput, {"thermodynamics", "entropy", "heat"})) {
                return knowledge["thermodynamics"];
            }
            if (containsKeyword(userInput, {"electromagnetism", "maxwell", "electromagnetic"})) {
                return knowledge["electromagnetism"];
            }
            if (containsKeyword(userInput, {"particle physics", "standard model", "higgs"})) {
                return knowledge["particle physics"];
            }
            if (containsKeyword(userInput, {"condensed matter", "superconductivity"})) {
                return knowledge["condensed matter"];
            }
            
            // Chemistry
            if (containsKeyword(userInput, {"organic chemistry", "organic"})) {
                return knowledge["organic chemistry"];
            }
            if (containsKeyword(userInput, {"physical chemistry"})) {
                return knowledge["physical chemistry"];
            }
            if (containsKeyword(userInput, {"biochemistry"})) {
                return knowledge["biochemistry"];
            }
            
            // Biology
            if (containsKeyword(userInput, {"molecular biology", "dna", "rna", "protein"})) {
                return knowledge["molecular biology"];
            }
            if (containsKeyword(userInput, {"evolution", "natural selection", "darwin"})) {
                return knowledge["evolution"];
            }
            if (containsKeyword(userInput, {"neuroscience", "brain", "neuron"})) {
                return knowledge["neuroscience"];
            }
            if (containsKeyword(userInput, {"genetics", "gene", "genome"})) {
                return knowledge["genetics"];
            }
            
            // Computer Science
            if (containsKeyword(userInput, {"algorithm", "algorithms", "big o"})) {
                return knowledge["algorithms"];
            }
            if (containsKeyword(userInput, {"data structure", "data structures", "tree", "hash"})) {
                return knowledge["data structures"];
            }
            if (containsKeyword(userInput, {"complexity theory", "p vs np", "np complete"})) {
                return knowledge["complexity theory"];
            }
            if (containsKeyword(userInput, {"cryptography", "encryption", "rsa"})) {
                return knowledge["cryptography"];
            }
            
            // Philosophy
            if (containsKeyword(userInput, {"philosophy", "metaphysics", "epistemology"})) {
                return knowledge["philosophy"];
            }
            if (containsKeyword(userInput, {"logic", "logical", "reasoning"})) {
                return knowledge["logic"];
            }
            if (containsKeyword(userInput, {"ethics", "moral", "morality"})) {
                return knowledge["ethics"];
            }
            
            // Advanced Topics
            if (containsKeyword(userInput, {"string theory", "superstring", "m-theory"})) {
                return knowledge["string theory"];
            }
            if (containsKeyword(userInput, {"chaos theory", "butterfly effect", "chaos"})) {
                return knowledge["chaos theory"];
            }
            if (containsKeyword(userInput, {"game theory", "nash equilibrium"})) {
                return knowledge["game theory"];
            }
            if (containsKeyword(userInput, {"information theory", "shannon", "entropy"})) {
                return knowledge["information theory"];
            }
            if (containsKeyword(userInput, {"category theory"})) {
                return knowledge["category theory"];
            }
            
            // History
            if (containsKeyword(userInput, {"world war 1", "ww1", "first world war"})) {
                return knowledge["world war 1"];
            }
            if (containsKeyword(userInput, {"world war 2", "ww2", "second world war", "hitler"})) {
                return knowledge["world war 2"];
            }
            if (containsKeyword(userInput, {"ancient rome", "roman empire", "caesar"})) {
                return knowledge["ancient rome"];
            }
            if (containsKeyword(userInput, {"ancient greece", "greece", "athens", "sparta"})) {
                return knowledge["ancient greece"];
            }
            if (containsKeyword(userInput, {"renaissance", "leonardo", "michelangelo"})) {
                return knowledge["renaissance"];
            }
            if (containsKeyword(userInput, {"industrial revolution"})) {
                return knowledge["industrial revolution"];
            }
            
            // Geography
            if (containsKeyword(userInput, {"geography", "continents", "countries"})) {
                return knowledge["geography"];
            }
            if (containsKeyword(userInput, {"continents", "asia", "africa", "europe"})) {
                return knowledge["continents"];
            }
            
            // Literature
            if (containsKeyword(userInput, {"shakespeare", "hamlet", "romeo"})) {
                return knowledge["shakespeare"];
            }
            if (containsKeyword(userInput, {"classical literature", "homer", "iliad"})) {
                return knowledge["classical literature"];
            }
            if (containsKeyword(userInput, {"modern literature", "joyce", "kafka"})) {
                return knowledge["modern literature"];
            }
            
            // Arts
            if (containsKeyword(userInput, {"art history", "painting", "sculpture"})) {
                return knowledge["art history"];
            }
            if (containsKeyword(userInput, {"music", "classical music", "mozart", "beethoven"})) {
                return knowledge["music"];
            }
            
            // Sports
            if (containsKeyword(userInput, {"olympics", "olympic games"})) {
                return knowledge["olympics"];
            }
            if (containsKeyword(userInput, {"football", "soccer", "world cup"})) {
                return knowledge["football soccer"];
            }
            
            // Current World
            if (containsKeyword(userInput, {"united nations", "un"})) {
                return knowledge["united nations"];
            }
            if (containsKeyword(userInput, {"globalization", "global"})) {
                return knowledge["globalization"];
            }
            if (containsKeyword(userInput, {"climate crisis", "global warming"})) {
                return knowledge["climate crisis"];
            }
            
            // Science & Discovery
            if (containsKeyword(userInput, {"scientific method"})) {
                return knowledge["scientific method"];
            }
            if (containsKeyword(userInput, {"space exploration", "nasa", "spacex"})) {
                return knowledge["space exploration"];
            }
            
            // Economics & Politics
            if (containsKeyword(userInput, {"economics", "economy", "gdp"})) {
                return knowledge["economics"];
            }
            if (containsKeyword(userInput, {"democracy", "democratic"})) {
                return knowledge["democracy"];
            }
            if (containsKeyword(userInput, {"capitalism", "free market"})) {
                return knowledge["capitalism"];
            }
            
            // Religion
            if (containsKeyword(userInput, {"religion", "christianity", "islam", "hinduism", "buddhism"})) {
                return knowledge["world religions"];
            }
            
            // Technology & Society
            if (containsKeyword(userInput, {"agi", "artificial general intelligence"})) {
                return knowledge["artificial general intelligence"];
            }
            if (containsKeyword(userInput, {"internet history", "arpanet", "world wide web"})) {
                return knowledge["internet history"];
            }
        }

        // Topic-based responses for when we don't have specific knowledge
        if (containsKeyword(userInput, {"programming", "coding", "software", "developer"})) {
            return "Programming involves writing instructions for computers to solve problems. I can discuss algorithms, data structures, complexity theory, cryptography, languages like C++, Python, JavaScript, and software development practices. What specific aspect interests you?";
        }

        if (containsKeyword(userInput, {"space", "universe", "stars", "planets", "galaxy", "cosmos", "astronomy"})) {
            return "Space and astronomy are fascinating! I can discuss astrophysics, relativity, black holes, particle physics, cosmology, and space exploration. The universe operates on principles from quantum mechanics to general relativity. What would you like to explore?";
        }

        if (containsKeyword(userInput, {"mathematics", "math", "maths"})) {
            return "Mathematics is the language of the universe! I can discuss calculus, linear algebra, differential equations, topology, number theory, statistics, and their applications in physics and computer science. What mathematical concept interests you?";
        }

        if (containsKeyword(userInput, {"physics"})) {
            return "Physics reveals the fundamental laws of nature! I can explain quantum mechanics, relativity, thermodynamics, electromagnetism, particle physics, condensed matter, and their mathematical foundations. What area of physics would you like to explore?";
        }

        if (containsKeyword(userInput, {"chemistry"})) {
            return "Chemistry studies matter and its transformations! I can discuss organic chemistry, physical chemistry, biochemistry, molecular structure, reaction mechanisms, and the quantum mechanical basis of chemical bonds. What chemistry topic interests you?";
        }

        if (containsKeyword(userInput, {"biology"})) {
            return "Biology explores life at all scales! I can explain molecular biology, genetics, evolution, neuroscience, biochemistry, and how physical and chemical principles govern biological processes. What aspect of biology would you like to learn about?";
        }

        if (containsKeyword(userInput, {"philosophy"})) {
            return "Philosophy examines the deepest questions about reality, knowledge, and existence! I can discuss metaphysics, epistemology, ethics, logic, philosophy of science, and how philosophical questions connect to modern physics and consciousness. What philosophical topic intrigues you?";
        }

        if (containsKeyword(userInput, {"technology", "tech", "innovation", "future"})) {
            return "Technology is rapidly advancing! We're seeing breakthroughs in AI, quantum computing, biotechnology, renewable energy, and space exploration. These innovations are reshaping how we live, work, and understand our world. What aspect of technology fascinates you?";
        }

        if (containsKeyword(userInput, {"history", "historical", "ancient", "medieval", "war"})) {
            return "History reveals fascinating patterns of human civilization! I can discuss ancient civilizations (Greece, Rome), major wars (WWI, WWII), cultural movements (Renaissance), revolutions (Industrial, French), and how historical events shaped our modern world. What period interests you?";
        }

        if (containsKeyword(userInput, {"literature", "books", "poetry", "writing"})) {
            return "Literature captures the human experience across cultures and time! I can discuss classical works (Homer, Shakespeare), modern literature (Joyce, Kafka), poetry, literary movements, and how great writing reflects and shapes society. What literary topic would you like to explore?";
        }

        if (containsKeyword(userInput, {"art", "painting", "sculpture", "music"})) {
            return "Art expresses human creativity and emotion! I can discuss art history from cave paintings to contemporary art, music from classical to modern genres, famous artists and composers, and how art movements reflect cultural changes. What artistic area interests you?";
        }

        if (containsKeyword(userInput, {"sports", "games", "competition"})) {
            return "Sports unite people across cultures and showcase human athletic achievement! I can discuss the Olympics, world's most popular sports like football/soccer, sports history, and how athletics reflect social values and national identity. What sport or competition interests you?";
        }

        if (containsKeyword(userInput, {"economics", "politics", "government", "society"})) {
            return "Understanding economics and politics helps explain how societies organize and make decisions! I can discuss economic systems (capitalism, socialism), political structures (democracy, authoritarianism), international relations, and current global challenges. What aspect of society interests you?";
        }

        if (containsKeyword(userInput, {"religion", "spiritual", "belief"})) {
            return "Religion and spirituality address humanity's deepest questions about meaning and transcendence! I can discuss major world religions, their philosophies and practices, religious history, and how spiritual beliefs shape cultures and individual lives. What religious or spiritual topic would you like to explore?";
        }

        if (containsKeyword(userInput, {"city", "cities", "place", "location", "geography"})) {
            return "Geography shapes human civilization and cultural development! I can discuss world geography, famous cities like Madurai, climate patterns, how geography influences history and economics, and current global challenges like climate change. What geographical topic interests you?";
        }

        if (containsKeyword(userInput, {"culture", "tradition", "heritage", "customs"})) {
            return "Culture and traditions reveal the rich diversity of human societies! I can discuss cultural practices, festivals, art forms, how geography and history shape cultures, cultural exchange through globalization, and preservation of heritage. What cultural aspect would you like to explore?";
        }

        // If no specific match, provide an intelligent fallback
        return "I'd love to explore that topic with you! My knowledge spans: STEM (advanced mathematics, physics, chemistry, biology, computer science), History (ancient civilizations, world wars, cultural movements), Literature & Arts (Shakespeare, classical works, art history, music), Geography (world countries, climate, cultures), Current Affairs (economics, politics, globalization), Sports (Olympics, world sports), and Philosophy & Religion. Could you be more specific, or try asking 'What is [topic]' or 'Tell me about [subject]'?";
    }
};

void print_bot_response(const std::string& response) {
    std::cout << "[Bot]: " << response << std::endl;
}

int main() {
    LocalChatBot bot;
    std::string user_input;
    
    print_bot_response("Hello! I'm your Local AI Assistant (no internet required). I can chat about astrophysics, programming, science, and more! How can I help you today?");

    while (true) {
        std::cout << "[You]: ";
        std::getline(std::cin, user_input);

        if (user_input == "exit" || user_input == "quit") {
            print_bot_response("Goodbye! It was nice talking to you.");
            break;
        }

        std::string response = bot.generateResponse(user_input);
        print_bot_response(response);
    }

    return 0;
}