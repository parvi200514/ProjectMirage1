#!/bin/bash

# GitHub Setup Script for Project Mirage
# This script helps you set up Git and push to GitHub

echo "╔════════════════════════════════════════╗"
echo "║   GitHub Setup for Project Mirage     ║"
echo "╚════════════════════════════════════════╝"
echo ""

# Check if git is installed
if ! command -v git &> /dev/null; then
    echo "❌ Git is not installed. Please install git first:"
    echo "   sudo apt-get install git"
    exit 1
fi

echo "✅ Git is installed"
echo ""

# Check if already a git repository
if [ -d .git ]; then
    echo "⚠️  Git repository already initialized"
    read -p "Do you want to continue? (y/n): " -n 1 -r
    echo
    if [[ ! $REPLY =~ ^[Yy]$ ]]; then
        exit 1
    fi
else
    echo "Initializing Git repository..."
    git init
fi

echo ""
echo "📝 Please provide the following information:"
echo ""

read -p "Enter your GitHub username: " GITHUB_USERNAME
read -p "Enter your repository name (default: ProjectMirage): " REPO_NAME
REPO_NAME=${REPO_NAME:-ProjectMirage}

echo ""
echo "Adding files to Git..."
git add .

echo ""
read -p "Enter commit message (default: Initial commit): " COMMIT_MSG
COMMIT_MSG=${COMMIT_MSG:-Initial commit}

git commit -m "$COMMIT_MSG"

echo ""
echo "Setting up remote repository..."
echo "⚠️  Make sure you've created the repository on GitHub first!"
echo "   Go to: https://github.com/new"
echo "   Repository name: $REPO_NAME"
echo ""
read -p "Have you created the repository on GitHub? (y/n): " -n 1 -r
echo

if [[ $REPLY =~ ^[Yy]$ ]]; then
    # Remove existing remote if any
    git remote remove origin 2>/dev/null
    
    # Add new remote
    git remote add origin https://github.com/$GITHUB_USERNAME/$REPO_NAME.git
    
    echo ""
    echo "Setting main branch..."
    git branch -M main
    
    echo ""
    echo "Pushing to GitHub..."
    echo "⚠️  You may be asked for your GitHub credentials"
    git push -u origin main
    
    if [ $? -eq 0 ]; then
        echo ""
        echo "✅ Successfully pushed to GitHub!"
        echo ""
        echo "Your repository is now live at:"
        echo "https://github.com/$GITHUB_USERNAME/$REPO_NAME"
    else
        echo ""
        echo "❌ Push failed. Please check:"
        echo "   1. Repository exists on GitHub"
        echo "   2. You have correct permissions"
        echo "   3. Your GitHub credentials are correct"
        echo ""
        echo "You can manually push later with:"
        echo "   git push -u origin main"
    fi
else
    echo ""
    echo "Please create the repository on GitHub first, then run:"
    echo "   git remote add origin https://github.com/$GITHUB_USERNAME/$REPO_NAME.git"
    echo "   git branch -M main"
    echo "   git push -u origin main"
fi

echo ""
echo "Setup complete!"

