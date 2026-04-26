# Installation & Setup Guide

## ⚡ Quick Installation

### Linux/Mac

```bash
# Clone or download the repository
cd @pokergame

# Compile with GCC
gcc -o pokergame pokergame.c

# Run the game
./pokergame
```

### Using Makefile (Recommended)

```bash
make          # Compile
make run      # Compile and run
make clean    # Remove compiled files
```

### Windows (Git Bash / WSL)

```bash
# Same commands as Linux/Mac
gcc -o pokergame.exe pokergame.c
./pokergame.exe
```

## 🐍 With GitHub Copilot

To use with GitHub Copilot CLI:

```bash
# Get help on the game
gh copilot explain -- ./pokergame

# Understand the code
gh copilot explain -- cat pokergame.c
```

## 🔧 Compilation Flags (Advanced)

```bash
# Compile with optimizations
gcc -O2 -o pokergame pokergame.c

# Compile with debugging info
gcc -g -o pokergame pokergame.c

# Compile with all warnings
gcc -Wall -Wextra -o pokergame pokergame.c
```

## 📦 Sharing on GitHub

1. Initialize Git:
   ```bash
   git init
   git add .
   git commit -m "Initial commit: Poker game"
   ```

2. Create repo on GitHub

3. Push:
   ```bash
   git remote add origin https://github.com/YOUR-USERNAME/@pokergame.git
   git branch -M main
   git push -u origin main
   ```

## ✅ Verification

Test that it compiles:
```bash
gcc -o pokergame pokergame.c && echo "✅ Success!"
```

Check if executable works:
```bash
./pokergame --help  # (won't show help, but will start)
```

Press Ctrl+C to exit if needed.

## 🐛 Troubleshooting

**"gcc: command not found"**
- Install GCC: `sudo apt-get install build-essential` (Linux)
- Or Xcode: `xcode-select --install` (Mac)

**"Permission denied"**
- Make executable: `chmod +x pokergame`

**Compilation errors**
- Check you have pokergame.c in current directory
- Use: `gcc -Wall -Wextra pokergame.c`

## 📚 Next Steps

1. Read [START_HERE.md](START_HERE.md) to play
2. Check [GAME_RULES.md](GAME_RULES.md) for strategy
3. Review [README.md](README.md) for features
4. Look at pokergame.c to understand the code

---

**Enjoy! 🎰🃏**
