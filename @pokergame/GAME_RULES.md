# Poker Game Rules

## Hand Rankings (Lowest to Highest)

1. **High Card** - No matching cards, just the highest card value
   - Example: A-K-Q-J-9

2. **One Pair** - Two cards of the same rank
   - Example: K-K-Q-J-9

3. **Two Pair** - Two different pairs
   - Example: K-K-Q-Q-9

4. **Three of a Kind** - Three cards of the same rank
   - Example: K-K-K-Q-J

5. **Straight** - Five cards in sequential order (any suit)
   - Example: 5-6-7-8-9
   - Ace can be high (10-J-Q-K-A) or low (A-2-3-4-5)

6. **Flush** - Five cards of the same suit
   - Example: All Hearts (K♥-Q♥-J♥-9♥-5♥)

7. **Full House** - Three of a kind + Pair
   - Example: K-K-K-Q-Q

8. **Four of a Kind** - Four cards of the same rank
   - Example: K-K-K-K-Q

9. **Straight Flush** - Straight in the same suit
   - Example: 5♥-6♥-7♥-8♥-9♥

10. **Royal Flush** - The best hand! 10-J-Q-K-A all same suit
    - Example: 10♠-J♠-Q♠-K♠-A♠

## Game Flow

### 1. Deal Phase
- Each player receives 5 cards from a shuffled deck
- Computer automatically evaluates its hand
- Player sees their hand and its ranking

### 2. Betting Phase
- Player decides how many chips to bet (1 to current chip total)
- Computer matches the bet
- Invalid bets default to 10 chips

### 3. Draw Phase
- Player selects which cards (by number 1-5) to replace
- Cards are replaced with new ones from the deck
- Computer uses strategy to decide which cards to replace:
  - **Holds Premium Hands**: Royal/Straight Flush, 4 of a Kind
  - **Improves Medium Hands**: Three of a Kind, Two Pair
  - **Randomizes Poor Hands**: Replaces 0-2 cards

### 4. Showdown
- Both players' final hands are evaluated
- Highest ranking hand wins the pot
- Winner receives loser's bet as chips
- Ties return bets unchanged

### 5. Next Round
- Players asked if they want to continue
- Game ends if either player has 0 chips
- Deck reshuffled for new round

## Chip Management

- **Starting Chips**: 1000 for both players
- **Winning**: Receive opponent's bet amount
- **Losing**: Lose your bet amount
- **Tie**: Both keep their bets

### Example:
```
Before: Player 1000, Computer 1000
Player bets 100
If player wins: Player 1100, Computer 900
If computer wins: Player 900, Computer 1100
If tie: Player 1000, Computer 1000
```

## Strategy Tips

### Strong Hands - Bet High
- Royal Flush: Bet maximum (99.9% to win)
- Straight Flush: Bet maximum (99.8% to win)
- Four of a Kind: Bet high (95%+ to win)
- Full House: Bet high (90%+ to win)

### Moderate Hands - Bet Medium
- Flush: Bet medium (60-70% to win)
- Straight: Bet medium (55-65% to win)
- Three of a Kind: Bet low-medium (45-55%)

### Weak Hands - Bet Conservative
- Two Pair: Bet low (35-45%)
- One Pair: Bet low (25-35%)
- High Card: Bet very low or check (5-15%)

## Drawing Strategy

### Always Keep (Hold All Cards)
- Any hand: Flush, Straight, Three of a Kind or better

### Keep and Draw Strategically
- **One Pair**: Keep pair, replace 3 cards (two pair odds ~5%)
- **Two Pair**: Keep both pairs, replace 1 card (full house odds ~4%)
- **Three of a Kind**: Keep three, replace 2 (full house odds ~9%)

### Aggressive Drawing
- **High Card**: Replace 3-4 cards for flush/straight chances

## Winning Strategy

1. **Know Hand Rankings** - Understand what beats what
2. **Bet Proportionally** - High bet = strong hand confidence
3. **Draw Smart** - Hold made hands (pairs, straights, flushes)
4. **Read the Computer** - It uses predictable logic
5. **Manage Chips** - Don't go all-in on weak hands
6. **Long Game** - Play conservatively, win overall

## Common Mistakes to Avoid

❌ Betting high on High Card or One Pair  
❌ Breaking up Straights or Flushes  
❌ Replacing all 5 cards (0% to improve same hand value)  
❌ Never betting (how do you win chips?)  
❌ Forgetting Ace can be low (A-2-3-4-5 is valid straight)

---

Good luck! Remember, poker is both skill and luck. Play smart and have fun! 🎰
