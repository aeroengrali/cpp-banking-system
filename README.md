# C++ Banking System (OOP)

A console **banking application** in C++ built around object-oriented
principles. A `bankAccount` class encapsulates the account holder's name,
registration number, balance and **MPIN**, and exposes guarded operations
for deposit, withdrawal, balance enquiry and MPIN-authenticated login,
alongside policy, security-awareness and terms-and-conditions modules.

**Type:** Academic group project (Introduction to Computer Programming) · **Period:** Nov 2022
**Team (4):** Ali Murtaza (220101013), Irdam Malik, Khawaja Jawad Hassan, Ijaz Haider.
**Language:** C++ (standard library only).

> This was a four-person team project and is credited as such. Ali
> contributed to the object-oriented class design and the core account /
> transaction logic.

## Features
- `bankAccount` class with **encapsulated** balance and MPIN (private members, public accessors).
- Account creation with an opening balance, deposit and withdrawal with validation.
- **MPIN-authenticated** login flow.
- Supporting modules: usage policy, security-threat awareness, terms and conditions, and formatted console UI helpers.

## Build & run
```bash
g++ -std=c++17 banking_system.cpp -o banking
./banking
```

## What this demonstrates
Object-oriented design (encapsulation, class methods), input validation,
simple authentication, and structured procedural flow in C++.

## License
MIT - see [LICENSE](LICENSE).
