# GitHub Setup Guide for Project Mirage

## Step 1: Create GitHub Repository

1. Go to [GitHub.com](https://github.com) and sign in
2. Click the **"+"** icon in the top right → **"New repository"**
3. Repository name: `ProjectMirage` (or your preferred name)
4. Description: `A C++ project demonstrating OOP concepts, data structures, and abstraction through a practical Student Management System`
5. Choose **Public** (or Private if you prefer)
6. **DO NOT** initialize with README, .gitignore, or license (we already have these)
7. Click **"Create repository"**

## Step 2: Initialize Git in Your Project

Open terminal in your project directory and run:

```bash
cd /home/paras.goel/Documents/ProjectMirage

# Initialize git repository
git init

# Add all files
git add .

# Create first commit
git commit -m "Initial commit: Project Mirage - C++ OOP and Data Structures demonstration"

# Add your GitHub repository (replace YOUR_USERNAME with your GitHub username)
git remote add origin https://github.com/YOUR_USERNAME/ProjectMirage.git

# Push to GitHub
git branch -M main
git push -u origin main
```

## Step 3: If You Need to Update Later

```bash
git add .
git commit -m "Your commit message describing changes"
git push
```

## Step 4: Add GitHub Repository URL to README

After creating the repository, update the README.md to include:
- Repository link
- Live demo instructions (if applicable)
- Contribution guidelines

---

## For Windows Users (Creating .exe file)

### Option 1: Using MinGW on Windows
```bash
# Install MinGW-w64, then:
g++ -std=c++11 -Wall -Wextra src/*.cpp -o project_mirage.exe
```

### Option 2: Using Visual Studio
1. Create a new C++ project
2. Add all source files
3. Build → Build Solution
4. Find .exe in Debug or Release folder

### Option 3: Cross-compile from Linux (Advanced)
```bash
# Install mingw-w64
sudo apt-get install mingw-w64

# Cross-compile for Windows
x86_64-w64-mingw32-g++ -std=c++11 -Wall -Wextra src/*.cpp -o project_mirage.exe
```

---

## GitHub Releases (For Distributing Executables)

1. Go to your repository on GitHub
2. Click **"Releases"** → **"Create a new release"**
3. Tag version: `v1.0.0`
4. Release title: `Project Mirage v1.0.0`
5. Upload your executable files:
   - `project_mirage` (Linux)
   - `project_mirage.exe` (Windows, if you create one)
6. Click **"Publish release"**

---

## Adding GitHub Badges (Optional)

Add to your README.md:
```markdown
![C++](https://img.shields.io/badge/C++-11-blue)
![License](https://img.shields.io/badge/License-MIT-green)
![Platform](https://img.shields.io/badge/Platform-Linux%20%7C%20Windows-lightgrey)
```

