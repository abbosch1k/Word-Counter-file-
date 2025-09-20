#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<string> songs = {"Song A", "Song B", "Song C"};
    cout << "Your playlist:\n";
    for(int i=0;i<songs.size();i++) 
        cout << i+1 << ". " << songs[i] << "\n";
}
