# Eclipse-Blockchain-VM

**Eclipse-Blockchain-VM** is a high-performance, modular blockchain architecture written in modern C++ (C++17). It features a custom Proof-of-Stake (PoS) consensus mechanism and a built-in virtual machine capable of executing bytecodes for smart contracts.

## Architecture Diagram

```mermaid
graph TD
    A[Node API] --> B[Consensus Engine PoS]
    B --> C[Blockchain Core]
    C --> D[Block & Transaction State]
    C --> E[Virtual Machine]
    E --> F[Smart Contract Bytecode]
```

## Features
- **Custom Proof of Stake (PoS)**: Mock PoS algorithm mimicking validator staking and block proposal.
- **Cryptographic Hashing**: Secure mock SHA-256 block hashing mechanism.
- **Bytecode Virtual Machine**: Stack-based VM designed to run smart contract OP codes.
- **Block Structure**: Immutable chain mechanism holding a series of transactions and state data.

## Installation & Build

### Prerequisites
- CMake 3.10+
- C++17 Compatible Compiler (GCC, Clang, MSVC)

### Build Steps
```bash
git clone https://github.com/TuranAbdulkadir/Eclipse-Blockchain-VM.git
cd Eclipse-Blockchain-VM
mkdir build && cd build
cmake ..
make
```

## Usage Example

Run the primary node mock execution:
```bash
./eclipse_node
```

## License
MIT License. Copyright (c) 2025 Abdulkadir Turan.
