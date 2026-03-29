#pragma once
#include <string>
#include <unordered_map>

struct Node {
    unsigned char ch;
    int freq;
    Node *left, *right;
    Node(unsigned char c, int f) : ch(c), freq(f), left(nullptr), right(nullptr) {}
};

class Huffman {
public:
    Huffman();
    ~Huffman();

    // Build tree from text, generate codes
    void build(const std::string& text);

    // Encode text → bit string
    std::string encode(const std::string& text) const;

    // Decode bit string → text
    std::string decode(const std::string& bits) const;

    // Serialize tree to bytes (for file storage)
    std::string serializeTree() const;

    // Deserialize tree from bytes
    void deserializeTree(const std::string& data, size_t& pos);

    // Get codes map (for display / stats)
    const std::unordered_map<unsigned char, std::string>& codes() const { return codes_; }

    Node* root() const { return root_; }

private:
    Node* root_;
    std::unordered_map<unsigned char, std::string> codes_;

    void generateCodes(Node* node, const std::string& code);
    void freeTree(Node* node);
    Node* deserializeNode(const std::string& data, size_t& pos);
    void serializeNode(Node* node, std::string& out) const;
};
