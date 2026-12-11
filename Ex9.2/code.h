#ifndef CODE_H
#define CODE_H
#include <string>
 
enum class Genre { OTHER, POP, ROCK, RAP, JAZZ, CLASSICAL, MAX_GENRES };
 
struct Song {
    std::string title = "missing";
    std::string artist = "missing";
    std::string album = "missing";
    Genre genre = Genre::OTHER;
    int duration = 0;
    int release_year = 0;
    double rating = 0.0;
};
 
struct Playlist {
    std::string name = "missing";
    Genre genres[static_cast<int>(Genre::MAX_GENRES)] = {};
    int num_genres = 0;
    Song* songs = nullptr;
    int num_songs = 0;
};
 
//pointer to a playlist 
Playlist* createPlaylist(const std::string& name);
void addSong(Playlist* playlist, const Song& song);
void addSong(Playlist* playlist, const std::string& title, const std::string& artist, const std::string& album = "missing", Genre genre = Genre::OTHER, int duration = 0, int release_year = 0, double rating = 0.0);
void removeSong(Playlist* playlist, const std::string& title);
void deletePlaylist(Playlist* playlist);
 
bool hasGenre(const Playlist* playlist, Genre genre);
bool genreInSongs(const Playlist* playlist, Genre genre);
void addGenre(Playlist* playlist, Genre genre);
void removeGenre(Playlist* playlist, Genre genre);
void resizeSongs(Playlist* playlist, int new_size);
Song* findSong(Playlist* playlist, const std::string& title);
Playlist* filterByArtist(Playlist* playlist, const std::string& artist);
Playlist* filterByGenre(Playlist* playlist, Genre genre);
Playlist* filterByYear(Playlist* playlist, int year);
 
#endif

