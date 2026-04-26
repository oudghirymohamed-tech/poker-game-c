// Interactive Poker Game in C
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

#define DECK_SIZE 52
#define HAND_SIZE 5
#define STARTING_CHIPS 1000

typedef struct {
    char *rank;
    char *suit;
    int index;
} Card;

typedef enum {
    HIGH_CARD,
    ONE_PAIR,
    TWO_PAIR,
    THREE_OF_A_KIND,
    STRAIGHT,
    FLUSH,
    FULL_HOUSE,
    FOUR_OF_A_KIND,
    STRAIGHT_FLUSH,
    ROYAL_FLUSH
} HandRank;

typedef struct {
    int chips;
    Card hand[HAND_SIZE];
    HandRank rank;
    int bet;
} Player;

int rankValue(char *rank) {
    if (strcmp(rank, "2") == 0) return 2;
    if (strcmp(rank, "3") == 0) return 3;
    if (strcmp(rank, "4") == 0) return 4;
    if (strcmp(rank, "5") == 0) return 5;
    if (strcmp(rank, "6") == 0) return 6;
    if (strcmp(rank, "7") == 0) return 7;
    if (strcmp(rank, "8") == 0) return 8;
    if (strcmp(rank, "9") == 0) return 9;
    if (strcmp(rank, "10") == 0) return 10;
    if (strcmp(rank, "Jack") == 0) return 11;
    if (strcmp(rank, "Queen") == 0) return 12;
    if (strcmp(rank, "King") == 0) return 13;
    if (strcmp(rank, "Ace") == 0) return 14;
    return 0;
}

HandRank evaluateHand(Card *hand) {
    int values[HAND_SIZE];
    for (int i = 0; i < HAND_SIZE; i++) {
        values[i] = rankValue(hand[i].rank);
    }
    
    // Sort values for easier checking
    for (int i = 0; i < HAND_SIZE - 1; i++) {
        for (int j = 0; j < HAND_SIZE - i - 1; j++) {
            if (values[j] > values[j + 1]) {
                int temp = values[j];
                values[j] = values[j + 1];
                values[j + 1] = temp;
            }
        }
    }
    
    // Check flush
    int isFlush = 1;
    for (int i = 1; i < HAND_SIZE; i++) {
        if (strcmp(hand[i].suit, hand[0].suit) != 0) {
            isFlush = 0;
            break;
        }
    }
    
    // Check straight
    int isStraight = 1;
    for (int i = 1; i < HAND_SIZE; i++) {
        if (values[i] != values[i - 1] + 1) {
            isStraight = 0;
            break;
        }
    }
    
    // Count occurrences
    int counts[15] = {0};
    for (int i = 0; i < HAND_SIZE; i++) {
        counts[values[i]]++;
    }
    
    int pairs = 0, threes = 0, fours = 0;
    for (int i = 0; i < 15; i++) {
        if (counts[i] == 2) pairs++;
        if (counts[i] == 3) threes++;
        if (counts[i] == 4) fours++;
    }
    
    // Determine hand rank
    if (isFlush && isStraight && values[0] == 10) return ROYAL_FLUSH;
    if (isFlush && isStraight) return STRAIGHT_FLUSH;
    if (fours) return FOUR_OF_A_KIND;
    if (threes && pairs) return FULL_HOUSE;
    if (isFlush) return FLUSH;
    if (isStraight) return STRAIGHT;
    if (threes) return THREE_OF_A_KIND;
    if (pairs == 2) return TWO_PAIR;
    if (pairs == 1) return ONE_PAIR;
    return HIGH_CARD;
}

void shuffleDeck(Card *deck) {
    for (int i = DECK_SIZE - 1; i > 0; i--) {
        int j = rand() % (i + 1);
        Card temp = deck[i];
        deck[i] = deck[j];
        deck[j] = temp;
    }
}

void printHand(Card *hand) {
    printf("Hand: ");
    for (int i = 0; i < HAND_SIZE; i++) {
        printf("%s of %s", hand[i].rank, hand[i].suit);
        if (i < HAND_SIZE - 1) printf(", ");
    }
    printf("\n");
}

void printHandRank(HandRank rank) {
    switch (rank) {
        case ROYAL_FLUSH:
            printf("Royal Flush");
            break;
        case STRAIGHT_FLUSH:
            printf("Straight Flush");
            break;
        case FOUR_OF_A_KIND:
            printf("Four of a Kind");
            break;
        case FULL_HOUSE:
            printf("Full House");
            break;
        case FLUSH:
            printf("Flush");
            break;
        case STRAIGHT:
            printf("Straight");
            break;
        case THREE_OF_A_KIND:
            printf("Three of a Kind");
            break;
        case TWO_PAIR:
            printf("Two Pair");
            break;
        case ONE_PAIR:
            printf("One Pair");
            break;
        case HIGH_CARD:
            printf("High Card");
            break;
    }
    printf("\n");
}

void dealHand(Card *deck, int *deckIndex, Card *hand) {
    for (int i = 0; i < HAND_SIZE; i++) {
        hand[i] = deck[*deckIndex];
        (*deckIndex)++;
    }
}

void displayPlayerHand(Card *hand, int hideCard) {
    printf("Your hand: ");
    for (int i = 0; i < HAND_SIZE; i++) {
        if (hideCard && i == hideCard - 1) {
            printf("[?]");
        } else {
            printf("[%d: %s of %s]", i + 1, hand[i].rank, hand[i].suit);
        }
        if (i < HAND_SIZE - 1) printf("  ");
    }
    printf("\n");
}

void computerDecision(Card *hand, HandRank rank, int *cardsToReplace, int *replaceCount) {
    *replaceCount = 0;
    
    switch (rank) {
        case ROYAL_FLUSH:
        case STRAIGHT_FLUSH:
        case FOUR_OF_A_KIND:
            *replaceCount = 0;
            break;
        case FULL_HOUSE:
            *replaceCount = 0;
            break;
        case FLUSH:
        case STRAIGHT:
            *replaceCount = 0;
            break;
        case THREE_OF_A_KIND:
            for (int i = 0; i < HAND_SIZE; i++) {
                int count = 0;
                for (int j = 0; j < HAND_SIZE; j++) {
                    if (strcmp(hand[i].rank, hand[j].rank) == 0) count++;
                }
                if (count != 3) {
                    cardsToReplace[*replaceCount] = i;
                    (*replaceCount)++;
                }
            }
            break;
        case TWO_PAIR:
            for (int i = 0; i < HAND_SIZE; i++) {
                int count = 0;
                for (int j = 0; j < HAND_SIZE; j++) {
                    if (strcmp(hand[i].rank, hand[j].rank) == 0) count++;
                }
                if (count == 1) {
                    cardsToReplace[*replaceCount] = i;
                    (*replaceCount)++;
                }
            }
            break;
        default:
            *replaceCount = rand() % 3;
            for (int i = 0; i < *replaceCount; i++) {
                cardsToReplace[i] = rand() % HAND_SIZE;
            }
    }
}

void replaceCards(Card *deck, int *deckIndex, Card *hand, int *cardsToReplace, int count) {
    for (int i = 0; i < count; i++) {
        hand[cardsToReplace[i]] = deck[*deckIndex];
        (*deckIndex)++;
    }
}

void gameRound(Player *player, Player *computer, Card *deck) {
    int deckIndex = 0;
    shuffleDeck(deck);
    
    printf("\n" "=== NEW ROUND ===\n");
    printf("Player chips: %d | Computer chips: %d\n", player->chips, computer->chips);
    
    dealHand(deck, &deckIndex, player->hand);
    dealHand(deck, &deckIndex, computer->hand);
    
    player->rank = evaluateHand(player->hand);
    computer->rank = evaluateHand(computer->hand);
    
    printf("\nYour hand: ");
    printHand(player->hand);
    printf("Your hand rank: ");
    printHandRank(player->rank);
    
    printf("\nBetting phase:\n");
    printf("Enter your bet (1-%d): ", player->chips);
    scanf("%d", &player->bet);
    
    if (player->bet < 1 || player->bet > player->chips) {
        printf("Invalid bet! Setting bet to 10.\n");
        player->bet = 10;
    }
    
    computer->bet = player->bet;
    
    printf("\n--- DRAW PHASE ---\n");
    printf("Which cards do you want to replace? (enter card numbers 1-5, or 0 to keep all)\n");
    displayPlayerHand(player->hand, 0);
    
    int cardsToReplace[HAND_SIZE];
    int replaceCount = 0;
    printf("Enter cards to replace (space-separated, 0 to finish): ");
    
    int card;
    while (scanf("%d", &card) == 1 && card != 0) {
        if (card >= 1 && card <= HAND_SIZE) {
            cardsToReplace[replaceCount++] = card - 1;
        }
    }
    
    replaceCards(deck, &deckIndex, player->hand, cardsToReplace, replaceCount);
    
    int computerCardsToReplace[HAND_SIZE];
    int computerReplaceCount;
    computerDecision(computer->hand, computer->rank, computerCardsToReplace, &computerReplaceCount);
    replaceCards(deck, &deckIndex, computer->hand, computerCardsToReplace, computerReplaceCount);
    
    player->rank = evaluateHand(player->hand);
    computer->rank = evaluateHand(computer->hand);
    
    printf("\n--- FINAL HANDS ---\n");
    printf("Your hand: ");
    printHand(player->hand);
    printf("Your rank: ");
    printHandRank(player->rank);
    
    printf("\nComputer hand: ");
    printHand(computer->hand);
    printf("Computer rank: ");
    printHandRank(computer->rank);
    
    printf("\n--- RESULT ---\n");
    if (player->rank > computer->rank) {
        printf("You win! +%d chips\n", computer->bet);
        player->chips += computer->bet;
        computer->chips -= player->bet;
    } else if (computer->rank > player->rank) {
        printf("Computer wins! You lose %d chips\n", player->bet);
        computer->chips += player->bet;
        player->chips -= player->bet;
    } else {
        printf("It's a tie! Bets returned.\n");
    }
}

int main() {
    Card deck[DECK_SIZE];
    char *ranks[] = {"2", "3", "4", "5",
                    "6", "7", "8", "9", "10",
                    "Jack", "Queen", "King", "Ace"};
    char *suits[] = {"Hearts", "Diamonds", "Clubs", "Spades"};
    
    for (int i = 0; i < DECK_SIZE; i++) {
        deck[i].rank = ranks[i % 13];
        deck[i].suit = suits[i / 13];
        deck[i].index = i;
    }
    
    srand(time(0));
    
    Player player = {STARTING_CHIPS, {}, HIGH_CARD, 0};
    Player computer = {STARTING_CHIPS, {}, HIGH_CARD, 0};
    
    printf("╔════════════════════════════════════════╗\n");
    printf("║      WELCOME TO POKER GAME!💲🤑🎰🤑💲 || \n");
    printf("║                                        ║\n");
    printf("║   Starting chips: %d each             ║\n", STARTING_CHIPS);
    printf("╚════════════════════════════════════════╝\n\n");
    
    int playAgain = 1;
    while (playAgain && player.chips > 0 && computer.chips > 0) {
        gameRound(&player, &computer, deck);
        
        printf("\nPlay another round? (1=Yes, 0=No): ");
        scanf("%d", &playAgain);
    }
    
    printf("\n╔════════════════════════════════════════╗\n");
    printf("║           GAME OVER                   ║\n");
    printf("║                                        ║\n");
    printf("║   Final Scores:                        ║\n");
    printf("║   You:      %d chips                  ║\n", player.chips);
    printf("║   Computer: %d chips                  ║\n", computer.chips);
    
    if (player.chips > computer.chips) {
        printf("║                                        ║\n");
        printf("║        🎉 YOU WIN! 🎉               ║\n");
    } else if (computer.chips > player.chips) {
        printf("║                                        ║\n");
        printf("║     Computer wins this time!         ║\n");
    } else {
        printf("║                                        ║\n");
        printf("║          It's a TIE!                 ║\n");
    }
    printf("╚════════════════════════════════════════╝\n");
    
    return 0;
}
