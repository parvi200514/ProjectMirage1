# Quick Start Guide

## 🚀 Getting Started

### 1. Build the Project
```bash
make
# or
./build.sh
```

### 2. Run the Program
```bash
./project_mirage
# or
make run
```

### 3. Upload to GitHub

#### Option A: Use the Setup Script (Easiest)
```bash
./setup_github.sh
```
Follow the prompts to set up your GitHub repository.

#### Option B: Manual Setup
```bash
# 1. Create repository on GitHub.com (don't initialize with README)

# 2. Initialize git
git init
git add .
git commit -m "Initial commit: Project Mirage"

# 3. Add remote (replace YOUR_USERNAME and REPO_NAME)
git remote add origin https://github.com/YOUR_USERNAME/REPO_NAME.git

# 4. Push to GitHub
git branch -M main
git push -u origin main
```

## 📦 Creating Executables

### Linux Executable
The executable is automatically created when you run `make`:
```bash
make
# Executable: ./project_mirage
```

### Windows Executable (.exe)

#### Method 1: Using MinGW on Windows
```bash
g++ -std=c++11 -Wall -Wextra src/*.cpp -o project_mirage.exe
```

#### Method 2: Cross-compile from Linux
```bash
# Install mingw-w64
sudo apt-get install mingw-w64

# Compile for Windows
x86_64-w64-mingw32-g++ -std=c++11 -Wall -Wextra src/*.cpp -o project_mirage.exe
```

## 📝 Project Files

- `README.md` - Main project documentation
- `GITHUB_SETUP.md` - Detailed GitHub setup instructions
- `DEMONSTRATION_GUIDE.md` - Guide for college presentation
- `LICENSE` - MIT License
- `.gitignore` - Git ignore file (excludes build artifacts)
- `Makefile` - Build configuration
- `build.sh` - Build script
- `setup_github.sh` - Automated GitHub setup script

## 🎯 Next Steps

1. ✅ Build the project: `make`
2. ✅ Test it: `./project_mirage`
3. ✅ Create GitHub repository
4. ✅ Push your code: `./setup_github.sh` or follow manual steps
5. ✅ Share your repository link!

---

**Need help?** Check `GITHUB_SETUP.md` for detailed instructions.

