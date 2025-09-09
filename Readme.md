📝 Mini Text Editor

A console-based text editor written in C++ demonstrating object-oriented programming (OOP), file handling, and text analysis capabilities. Perfect for learning C++ concepts while creating a functional tool.

✨ Features

Create Documents – Write text line by line and save to .txt files.

Open Documents – Load existing files into the editor.

Save Documents – Persist current document to disk.

Display Content – View your document in the console.

Analyze Document – Count lines, words, and show the top 3 frequent words.

Text Transformations:

Convert text to UPPERCASE or lowercase.

Bold and Italic formatting for console display (ANSI escape codes).

🛠 Technologies Used

C++ – Classes, inheritance, polymorphism

STL – vector, map, string, algorithm

File I/O – ifstream, ofstream

ANSI Escape Codes – Console text formatting

🚀 Installation & Usage
1. Clone or download

Copy the MiniTextEditor.cpp file to your local machine.

2. Compile the code
g++ MiniTextEditor.cpp -o MiniTextEditor

3. Run the program
./MiniTextEditor      # Linux/Mac
MiniTextEditor.exe    # Windows

4. Menu Usage
===== Mini Text Editor =====
1. Create Document
2. Open Document
3. Save Document
4. Display Document
5. Analyze Document
6. Uppercase
7. Lowercase
8. Bold
9. Italic
10. Exit


Create Document → Type content, end input with #.

Open Document → Enter filename to load content.

Display Document → Show current content.

Analyze Document → Lines, words, and top 3 words.

Uppercase/Lowercase/Bold/Italic → Apply formatting.

Exit → Close the editor.

💻 Example Session
Enter choice: 1
Enter filename: mydoc
Enter text (end with # on a new line):
Hello World
This is a Mini Text Editor
#
✅ File saved: mydoc.txt

Enter choice: 4

--- Document Content ---
Hello World
This is a Mini Text Editor

Enter choice: 6
✅ Converted to UPPERCASE

--- Document Content ---
HELLO WORLD
THIS IS A MINI TEXT EDITOR

🔍 Key Highlights

Object-Oriented Design: Document base class with TextDocument derived class.

Automatic File Handling: .txt extension added, auto-save after creation.

Text Analysis: Efficient word frequency calculation using STL map.

Terminal Formatting: Bold and italic styles using ANSI codes (works on supported terminals).

📁 File Structure
MiniTextEditor.cpp   # Main program file
*.txt               # Saved documents

📌 Notes

Bold and italic formatting is terminal-specific.

Files are automatically saved with .txt extension.

Designed for learning and demonstration purposes.

📝 License

This project is MIT licensed, free to use and modify for personal and educational purposes.