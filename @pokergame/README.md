# 🎰 Poker Game

An interactive command-line poker game written in C. Play poker against a computer opponent.

## Quick Start

```bash
# Compile
gcc -o pokergame pokergame.c

# Run
./pokergame
```

Or use Make:
```bash
make
make run
```

## Features

- Full poker hand evaluation (Royal Flush to High Card)
- Play vs computer opponent
- Betting system with chip management
- Strategic card drawing
- Multiple rounds until someone runs out of chips

## How to Play

1. **Deal** - Both players get 5 cards
2. **Bet** - Place your chips on the table
3. **Draw** - Replace cards to improve your hand
4. **Showdown** - Best hand wins!

## Hand Rankings

Royal Flush > Straight Flush > Four of a Kind > Full House > Flush > Straight > Three of a Kind > Two Pair > One Pair > High Card

## Files

- `pokergame.c` - Game source code
- `Makefile` - Build automation
- `GAME_RULES.md` - Detailed rules & strategy
- `START_HERE.md` - Quick guide

## Tips

- **Bet high on strong hands** (Flush, Straight, Three of a Kind+)
- **Bet low on weak hands** (One Pair, High Card)
- **Keep made hands** - Don't break Flushes or Straights
- **Replace 3 cards with One Pair** to aim for Two Pair

---

**Ready? Run `./pokergame` now!** 🃏
