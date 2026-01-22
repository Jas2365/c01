#pragma once

#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

enum RANK : uint8_t {A=1,R2,R3,R4,R5,R6,R7,R8,R9,J,Q,K};
enum SUIT : uint8_t {spade=0, clover, heart, diamond};


enum ARC : uint8_t {
    SRC,
    SEF,
    PAT,
    ANG,
    DEM,
    QLI,
    TIP,
};



inline const char* to_string(SUIT suit) {
    switch (suit) {
        case spade:  return "spade";
        case clover: return "clover";
        case heart: return "heart";
        case diamond: return "diamond";
        default: return "Unknown";
    }
}

inline const char* to_string(RANK rank) {
    switch (rank) {
        case A:  return "A";
        case R2: return "2";
        case R3: return "3";
        case R4: return "4";
        case R5: return "5";
        case R6: return "6";
        case R7: return "7";
        case R8: return "8";
        case R9: return "9";
        case J:  return "J";
        case Q:  return "Q";
        case K:  return "K";
        default: return "Unknown";
    }
}

struct card {
    short id;
    SUIT suit;
    RANK rank;

    void print() const {
        cout
            << "Id   : " <<            id   << "\n"
            << "Suit : " << to_string(suit) << "\n"
            << "Rank : " << to_string(rank) << "\n";
    }

}__attribute__((packed));

struct global_cards {
    std::vector<card> card_table;

    int create_card(short id, SUIT suit, RANK rank) {
        card_table.push_back({id, suit, rank});
        return static_cast<short>(card_table.size()) - 1;
    }

    card* get_card(int index) {
        if (index < 0 || index >= static_cast<int>(card_table.size())) return nullptr;
        return &card_table[index];
    }
    const card* get_card(int index) const {
        if (index < 0 || index >= static_cast<int>(card_table.size())) return nullptr;
        return &card_table[index];
    }
};
