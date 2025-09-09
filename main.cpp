#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <sstream>
#include <algorithm>
#include <map>
#include <limits>
using namespace std;

// -------------------- Document Class --------------------
class Document {
protected:
    string filename;
    vector<string> content;

    string addTxtExtension(const string &name) {
        if (name.size() >= 4 && name.substr(name.size()-4) == ".txt")
            return name;
        return name + ".txt";
    }

public:
    Document(string fname = "") : filename(fname) {}

    virtual void create() {
        cout << "Enter text (end with # on a new line):\n";
        content.clear();
        string line;
        while (getline(cin, line) && line != "#") {
            content.push_back(line);
        }
        save();
    }

    virtual void save() {
        filename = addTxtExtension(filename);
        ofstream out(filename);
        for (auto &line : content) out << line << "\n";
        out.close();
        cout << "✅ File saved: " << filename << "\n";
    }

    virtual void open() {
        filename = addTxtExtension(filename);
        ifstream in(filename);
        if (!in) { cout << "❌ File not found: " << filename << "\n"; return; }
        content.clear();
        string line;
        while (getline(in, line)) content.push_back(line);
        in.close();
        cout << "✅ File loaded: " << filename << "\n";
        display();
    }

    virtual void display() {
        cout << "\n--- Document Content ---\n";
        for (auto &line : content) cout << line << "\n";
    }

    virtual void analyze() {
        int words = 0, lines = content.size();
        map<string, int> freq;
        for (auto &line : content) {
            istringstream iss(line);
            string word;
            while (iss >> word) {
                words++;
                transform(word.begin(), word.end(), word.begin(), ::tolower);
                freq[word]++;
            }
        }
        cout << "Lines: " << lines << ", Words: " << words << "\n";

        vector<pair<string,int>> vec(freq.begin(), freq.end());
        sort(vec.begin(), vec.end(), [](auto &a, auto &b){ return b.second < a.second ? false : true; });
        cout << "Top 3 words:\n";
        for (int i=0; i<3 && i<vec.size(); i++) {
            cout << vec[i].first << " -> " << vec[i].second << "\n";
        }
    }

    void setFilename(const string &fname) { filename = fname; }
};

// -------------------- TextDocument Class --------------------
class TextDocument : public Document {
public:
    TextDocument(string fname = "") : Document(fname) {}

    void toUpperCase() {
        for (auto &line : content) transform(line.begin(), line.end(), line.begin(), ::toupper);
        cout << "✅ Converted to UPPERCASE\n";
    }

    void toLowerCase() {
        for (auto &line : content) transform(line.begin(), line.end(), line.begin(), ::tolower);
        cout << "✅ Converted to lowercase\n";
    }

    void formatBold() {
        cout << "✅ Displaying text in BOLD:\n";
        for (auto &line : content) 
            cout << "\033[1m" << line << "\033[0m\n"; // terminal display only
    }

    void formatItalic() {
        cout << "✅ Displaying text in ITALIC:\n";
        for (auto &line : content) 
            cout << "\033[3m" << line << "\033[0m\n"; // terminal display only
    }
};

// -------------------- Main Function --------------------
int main() {
    TextDocument doc;
    int choice;
    string fname;

    do {
        cout << "\n===== Mini Text Editor =====\n";
        cout << "1. Create Document\n2. Open Document\n3. Save Document\n";
        cout << "4. Display Document\n5. Analyze Document\n6. Uppercase\n";
        cout << "7. Lowercase\n8. Bold\n9. Italic\n10. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // flush input buffer

        switch(choice) {
            case 1:
                cout << "Enter filename: "; getline(cin, fname);
                doc.setFilename(fname); doc.create(); break;
            case 2:
                cout << "Enter filename: "; getline(cin, fname);
                doc.setFilename(fname); doc.open(); break;
            case 3: doc.save(); break;
            case 4: doc.display(); break;
            case 5: doc.analyze(); break;
            case 6: 
                doc.toUpperCase(); 
                doc.display(); 
                doc.save();
                break;
            case 7: 
                doc.toLowerCase(); 
                doc.display(); 
                doc.save();
                break;
            case 8: 
                doc.formatBold(); 
                break;
            case 9: 
                doc.formatItalic(); 
                break;
            case 10: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while(choice != 10);

    return 0;
}
