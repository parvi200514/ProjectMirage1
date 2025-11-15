#!/bin/bash

# Build script for Project Mirage
# This script compiles the project and creates a distributable executable

echo "╔════════════════════════════════════════╗"
echo "║   Building Project Mirage...          ║"
echo "╚════════════════════════════════════════╝"
echo ""

# Clean previous build
echo "Cleaning previous build..."
make clean

# Build the project
echo "Compiling..."
make

if [ $? -eq 0 ]; then
    echo ""
    echo "✅ Build successful!"
    echo ""
    echo "Executable created: ./project_mirage"
    echo ""
    echo "To run: ./project_mirage"
    echo "Or use: make run"
else
    echo ""
    echo "❌ Build failed! Please check for errors."
    exit 1
fi

