// sultani_mellad_week6_playlist.cpp 
// CSCI 272 – Week 6 Lab: Mini Spotify Playlist

#include <iostream>
#include <string>
using namespace std;

class Playlist {
private:
    string* songs;   // dynamic array of song titles
    int size;        // current number of songs
    int capacity;    // maximum capacity of the playlist

    void resize() {
        int newCapacity = capacity * 2;
        cout << "--> Playlist is full. Resizing capacity from " << capacity << " to " << newCapacity << "." << endl << endl;
        string* newSongs = new string[newCapacity];
        for (int i = 0; i < size; ++i) {
            newSongs[i] = songs[i];
        }
        delete[] songs;
        songs = newSongs;
        capacity = newCapacity;
    }

public:
    Playlist(int initialCapacity = 3) {
        capacity = initialCapacity;
        size = 0;
        songs = new string[capacity];
    }

    ~Playlist() {
        delete[] songs;
    }

    void addSong(const string& song) {
        if (size == capacity) {
            resize();
        }
        songs[size++] = song;
    }

    void removeLastSong() {
        if (size > 0) {
            size--;
        } else {
            cout << "Playlist is empty, cannot remove a song." << endl << endl;
        }
    }

    void printPlaylist() const {
        cout << "--- The Best Playlist Ever ---" << endl;
        if (size == 0) {
            cout << "(The playlist is currently empty)" << endl;
        } else {
            for (int i = 0; i < size; i++) {
                cout << i + 1 << ". " << songs[i] << endl;
            }
        }
        cout << "---------------------------" << endl << endl;
    }
};

int main() {
    Playlist myPlaylist;

    myPlaylist.addSong("My Own Prison - Creed");
    myPlaylist.addSong("Cookie Clicker - C418");
    myPlaylist.addSong("How Does It Feel - EskimoJoeMusic");
    
    cout << "--- Adding 3 songs ---" << endl;
    myPlaylist.printPlaylist();
    
    cout << "--- Adding a 4th song (should trigger resize) ---" << endl;
    myPlaylist.addSong("Un Millon - The Marias"); 
    myPlaylist.printPlaylist();

    cout << "--- Removing the last song ---" << endl;
    myPlaylist.removeLastSong();
    myPlaylist.printPlaylist();

    cout << "--- Removing all remaining songs ---" << endl;
    myPlaylist.removeLastSong();
    myPlaylist.removeLastSong();
    myPlaylist.removeLastSong();
    myPlaylist.printPlaylist();
    
    myPlaylist.removeLastSong();

    return 0;
}
