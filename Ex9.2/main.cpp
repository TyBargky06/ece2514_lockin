#include "code.h"

#include <iostream>
#include <iomanip>

void displayPlaylist(Playlist* playlist);

int main() {
    // Create a new playlist
    Playlist* myPlaylist = createPlaylist("My Favorite Songs");

    // Add songs to the playlist
    addSong(myPlaylist, "Song 1", "Artist 1", "Album 1", Genre::POP, 200, 2020, 4.5);
    addSong(myPlaylist, "Song 2", "Artist 2");
    addSong(myPlaylist, "Song 3", "Artist 3", "Album 3", Genre::RAP, 100, 2023, 4.2);

    Song song_4 = {"Song 4", "Artist 4", "Album 4", Genre::CLASSICAL, 250, 1913, 5.0};
    addSong(myPlaylist, song_4);
    Song song_5 = {"Song 5", "Artist 5"};
    addSong(myPlaylist, song_5);

    // Display the playlist
    displayPlaylist(myPlaylist);

    removeSong(myPlaylist, "Song 4");
    displayPlaylist(myPlaylist);

    // Delete the playlist
    deletePlaylist(myPlaylist);


    return 0;
}




// Helper function to convert genre enum to string
std::string genreToString(Genre genre) {
    switch (genre) {
        case Genre::POP:        return "POP ";
        case Genre::ROCK:       return "ROCK "; 
        case Genre::RAP:        return "RAP ";
        case Genre::JAZZ:       return "JAZZ "; 
        case Genre::CLASSICAL:  return "CLASSICAL ";
        case Genre::OTHER:      return "OTHER ";
        case Genre::MAX_GENRES: return "OTHER ";
    }
    return "OTHER ";
}

// Display the current list of songs in the playlist
void displayPlaylist(Playlist* playlist) {
    std::cout << "Playlist: " << playlist->name << "\n";
    std::cout << "Number of tracks: " << playlist->num_songs << "\n";
    std::cout << "Genres: ";
    for (int i = 0; i < playlist->num_genres; ++i) {
        std::cout << genreToString(playlist->genres[i]);
    }
    std::cout << "\nSongs:\n";
    std::cout << std::left << std::setw(15) << "Title" << std::setw(15) << "Artist" << std::setw(15) << "Album" 
              << std::setw(15) << "Genre" << std::setw(15) << "Duration" << std::setw(15) << "Release Year" << std::setw(15) << "Rating" << std::endl;
    for (int i = 0; i < playlist->num_songs; ++i) {
        const Song& song = playlist->songs[i];
        std::cout << std::setw(15) << song.title << std::setw(15) << song.artist << std::setw(15) << song.album 
                  << std::setw(15) << genreToString(playlist->songs[i].genre) << std::setw(15) << song.duration 
                  << std::setw(15) << song.release_year << std::setw(15) << song.rating << std::endl;
    }
    std::cout << std::endl << std::endl;
}