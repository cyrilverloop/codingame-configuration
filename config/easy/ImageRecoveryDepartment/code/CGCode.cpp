#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int h;
    int w;
    cin >> h >> w; cin.ignore();
    int log_length;
    cin >> log_length; cin.ignore();
    string diagnostic_log;
    getline(cin, diagnostic_log);
    for (int i = 0; i < h; i++) {
        string line;
        getline(cin, line);
    }

    // Write an answer using cout. DON'T FORGET THE "<< endl"
    // To debug: cerr << "Debug messages..." << endl;

    cout << "Reconstructed Image." << endl;
}