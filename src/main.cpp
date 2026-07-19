#include <iostream>
#include <vector>
#include <string>
#include <ctime>
#include <sstream>
#include <functional>

// Simple hash function (for simulation purposes instead of full SHA-256)
size_t hash_string(const std::string& str) {
    return std::hash<std::string>{}(str);
}

// 1. Blockchain Architecture
class Block {
public:
    int index;
    std::string previous_hash;
    time_t timestamp;
    std::string data;
    std::string current_hash;

    Block(int idx, const std::string& prev_hash, const std::string& d)
        : index(idx), previous_hash(prev_hash), data(d) {
        timestamp = std::time(nullptr);
        current_hash = calculateHash();
    }

    std::string calculateHash() const {
        std::stringstream ss;
        ss << index << previous_hash << timestamp << data;
        return std::to_string(hash_string(ss.str()));
    }
};

class Blockchain {
public:
    std::vector<Block> chain;

    Blockchain() {
        // Genesis block
        chain.emplace_back(0, "0", "Genesis Block");
    }

    void addBlock(const std::string& data) {
        Block new_block(chain.size(), chain.back().current_hash, data);
        chain.push_back(new_block);
        std::cout << "[Blockchain] Added Block " << new_block.index << " | Hash: " << new_block.current_hash << std::endl;
    }
};

// 2. Smart Contract Virtual Machine
class EclipseVM {
public:
    void executeContract(const std::vector<std::string>& bytecode) {
        std::cout << "[EclipseVM] Executing Smart Contract..." << std::endl;
        int register_A = 0;

        for (const auto& op : bytecode) {
            if (op == "MINT_TOKEN") {
                register_A += 100;
                std::cout << "  -> Minted 100 Tokens. Balance: " << register_A << std::endl;
            } else if (op == "BURN_TOKEN") {
                register_A -= 50;
                std::cout << "  -> Burned 50 Tokens. Balance: " << register_A << std::endl;
            }
        }
        std::cout << "[EclipseVM] Contract Execution Finished. Final Balance: " << register_A << std::endl;
    }
};

int main() {
    std::cout << "Starting Eclipse Blockchain & VM..." << std::endl;
    
    Blockchain eclipse_network;
    
    // Simulate Transactions
    eclipse_network.addBlock("Tx: Alice sends 10 ECL to Bob");
    eclipse_network.addBlock("Tx: Bob sends 5 ECL to Charlie");

    // Simulate Smart Contract
    std::vector<std::string> smart_contract = {
        "MINT_TOKEN",
        "MINT_TOKEN",
        "BURN_TOKEN"
    };

    EclipseVM vm;
    vm.executeContract(smart_contract);

    // Save contract result to blockchain
    eclipse_network.addBlock("Smart Contract Executed: Balance = 150");

    std::cout << "Eclipse Engine Simulation Complete." << std::endl;
    return 0;
}
