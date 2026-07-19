# Eclipse Blockchain & VM 🌑

![C++](https://img.shields.io/badge/C++-17-blue.svg)
![Blockchain](https://img.shields.io/badge/Web3-Smart%20Contracts-purple.svg)
![License](https://img.shields.io/badge/license-MIT-green.svg)

Eclipse is a custom-built Blockchain network and Smart Contract Virtual Machine written entirely from scratch in C++. It demonstrates the underlying cryptography and distributed ledger logic that powers Ethereum and Solana.

## 🧠 Architecture Overview

Blockchains are just highly secure, cryptographically linked linked-lists. The Virtual Machine is what allows code (Smart Contracts) to run securely on top of that list.

```mermaid
graph TD
    User[User Transaction] -->|Sign & Send| Mempool(Mempool)
    Mempool -->|Consensus| Block(New Block Creation)
    Block -->|Contains Contract| VM[Eclipse Virtual Machine]
    VM -->|Execute Bytecode| State[Update Global State]
    State -->|Hash Result| Chain[(Blockchain Ledger)]
```

### Core Features:
1. **Cryptographic Ledger:** Implements blocks linked by cryptographic hashes, preventing any past data from being altered (Immutability).
2. **Custom Smart Contract VM:** Includes a stack-based runtime engine capable of interpreting and executing bytecode commands like `MINT_TOKEN` or `TRANSFER`.
3. **Proof of Stake (PoS) Ready:** The architecture is designed to support validator staking mechanisms instead of energy-heavy mining.

## 🛠️ Build & Installation

### Prerequisites
- CMake 3.14+
- A C++17 compatible compiler

### Build Instructions
```bash
git clone https://github.com/TuranAbdulkadir/Eclipse-Blockchain-VM.git
cd Eclipse-Blockchain-VM
mkdir build && cd build
cmake ..
make
```

## 💻 Usage

Run the engine simulation:
```bash
./eclipse
```

## 👨‍💻 Author
**Abdulkadir Turan** - Backend Developer in Training | Systems Programming Enthusiast

## 📜 License
This project is licensed under the MIT License - see the LICENSE file for details.
