# CyberDetective OOP Project

A small educational cybersecurity case-management project with a browser dashboard and object-oriented examples in Java and C++.

## Project structure

- `web/` — responsive case dashboard; cases persist in the browser's local storage.
- `java/` — abstract `CaseFile`, specialized phishing and OTP-scam cases, a `Detective`, and `CaseReporter`.
- `cpp/` — polymorphic case classes for phishing, OTP scams, and malware, plus detective and reporting classes.

## Run the web dashboard

Open `web/index.html` in a modern browser. No server or dependencies are required. The dashboard is a standalone educational demo and is not connected to the hosted Lovable platform or any backend.

## Run the Java demo

Requires JDK 8 or later. From the project root:

```bash
cd java
javac *.java
java Main
```

## Run the C++ demo

Requires a C++14-compatible compiler. From the project root:

```bash
cd cpp
g++ -std=c++14 -Wall -Wextra -pedantic main.cpp CaseFile.cpp PhishingCase.cpp OTPScamCase.cpp MalwareCase.cpp Detective.cpp CaseReporter.cpp -o cyberdetective
./cyberdetective
```

On Windows, run `cyberdetective.exe` after compiling.

## OOP concepts demonstrated

- Encapsulation: case fields are protected/private and accessed through methods.
- Abstraction: `CaseFile` is abstract in Java and C++.
- Inheritance: specialized incident classes extend/derive from `CaseFile`.
- Polymorphism: each case provides its own investigation guidance.
- Composition: a `Detective` manages a collection of case objects.
- Interface-based reporting: C++ `Reportable` defines a reporting contract.

## Safety note

Use this project for learning and demonstrations only. Do not enter real passwords, OTPs, personal data, or sensitive incident details. Example URLs use the reserved `.invalid` domain and are not intended to be visited.

## Hosted reference

The URL supplied with the project outline: https://cyber-detective-dashboard.lovable.app
