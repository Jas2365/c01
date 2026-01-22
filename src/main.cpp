#include <iostream>
#include "../include/deck.hpp"

global_cards G_CARDS;

int main(void) {
    int idx = G_CARDS.create_card(230, SUIT::spade, RANK::A);
    std::cout << "card at index: " << idx << "\n";

    card* c = G_CARDS.get_card(idx);
    if (c) {
        std::cout << "card fields:\n";
        std::cout << "  id   : " << static_cast<int>(c->id) << "\n";
        std::cout << "  suit : " << to_string(c->suit) << "\n";
        std::cout << "  rank : " << to_string(c->rank) << "\n";

        c->print();
    }

    std::cout << "number of cards  : " << G_CARDS.card_table.size() << " cards \n";
    std::cout << "cards table size : " << G_CARDS.card_table.capacity() << " bytes \n";
    std::cout << "cards table size : " <<sizeof(card) << " bytes \n";
    std::cout << "cards table size : " <<sizeof(G_CARDS.card_table) << " bytes \n";

    return 0;
}