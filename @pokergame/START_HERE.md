# Poker Game - Read Me

## 🎰 Welcome to the Poker Game!

This is an interactive command-line poker game written in C. You can play against a computer opponent.

## Quick Start

```bash
# Compile the game
gcc -o pokergame pokergame.c

# Run it
./pokergame
```

Or use the Makefile:
```bash
make run
```

## How to Play

1. You and the computer start with 1000 chips each
2. Get dealt 5 cards
3. Place a bet
4. Choose which cards to replace (1-5) or keep all (0)
5. Compare hands - best hand wins!
6. Play more rounds until someone runs out of chips

## Hand Ranking (Best to Worst)

- Royal Flush (10, J, Q, K, A - same suit)
- Straight Flush (5 cards in order - same suit)
- Four of a Kind
- Full House (3 of a kind + pair)
- Flush (5 cards - same suit)
- Straight (5 cards in order)
- Three of a Kind
- Two Pair
- One Pair
- High Card

## Files Included

- `pokergame.c` - Source code (do not modify)
- `Makefile` - Build instructions
- `GAME_RULES.md` - Detailed rules and strategy
- `README.md` - Full documentation

## Requirements

- GCC compiler
- Linux/Mac/Windows terminal

## License

This game is provided as-is for educational and entertainment purposes.

---

**Enjoy! Good luck! 🃏🤑**
