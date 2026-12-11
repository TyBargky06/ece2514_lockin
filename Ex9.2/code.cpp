#include "code.h"
 
Playlist* createPlaylist(const std::string& name) {
    Playlist* playlist = new Playlist;
    playlist->name = name;
    return playlist;
}
 
bool hasGenre(const Playlist* playlist, Genre genre) {
    for (int i = 0; i < playlist->num_genres; i++) {
        if (playlist->genres[i] == genre) return true;
    }
    return false;
}
 
bool genreInSongs(const Playlist* playlist, Genre genre) {
    for (int i = 0; i < playlist->num_songs; i++) {
        if (playlist->songs[i].genre == genre) return true;
    }
    return false;
}
 
void addGenre(Playlist* playlist, Genre genre) {
    if (hasGenre(playlist, genre)) return;
    playlist->genres[playlist->num_genres] = genre;
    playlist->num_genres++;
}
 
void removeGenre(Playlist* playlist, Genre genre) {
    for (int i = 0; i < playlist->num_genres; i++) {
        if (playlist->genres[i] == genre) {
            for (int j = i; j < playlist->num_genres - 1; j++) {
                playlist->genres[j] = playlist->genres[j + 1];
            }
            playlist->num_genres--;
            playlist->genres[playlist->num_genres] = Genre::OTHER;
            return;
        }
    }
}
 
void resizeSongs(Playlist* playlist, int new_size) {
    Song* new_songs = nullptr;
    if (new_size > 0) new_songs = new Song[new_size];
    int count = (new_size < playlist->num_songs) ? new_size : playlist->num_songs;
    for (int i = 0; i < count; i++) {
        new_songs[i] = playlist->songs[i];
    }
    delete[] playlist->songs;
    playlist->songs = new_songs;
    playlist->num_songs = new_size;
}
 
void addSong(Playlist* playlist, const Song& song) {
    if (playlist == nullptr) return;
    resizeSongs(playlist, playlist->num_songs + 1);
    playlist->songs[playlist->num_songs - 1] = song;
    addGenre(playlist, song.genre);
}
 
void addSong(Playlist* playlist, const std::string& title, const std::string& artist,
             const std::string& album, Genre genre, int duration, int release_year, double rating) {
    Song song;
    song.title = title;
    song.artist = artist;
    song.album = album;
    song.genre = genre;
    song.duration = duration;
    song.release_year = release_year;
    song.rating = rating;
    addSong(playlist, song);
}
 
void removeSong(Playlist* playlist, const std::string& title) {
    if (playlist == nullptr || playlist->num_songs == 0) return;
    int index = -1;
    for (int i = 0; i < playlist->num_songs; i++) {
        if (playlist->songs[i].title == title) {
            index = i;
            break;
        }
    }
    if (index == -1) return;
    Genre removed_genre = playlist->songs[index].genre;
    for (int i = index; i < playlist->num_songs - 1; i++) {
        playlist->songs[i] = playlist->songs[i + 1];
    }
    resizeSongs(playlist, playlist->num_songs - 1);
    if (!genreInSongs(playlist, removed_genre)) removeGenre(playlist, removed_genre);
}
 
void deletePlaylist(Playlist* playlist) {
    if (playlist == nullptr) return;
    delete[] playlist->songs;
    delete playlist;
}
 
Song* findSong(Playlist* playlist, const std::string& title) {
    if (playlist == nullptr) return nullptr;
    for (int i = 0; i < playlist->num_songs; i++) {
        if (playlist->songs[i].title == title) return &playlist->songs[i];
    }
    return nullptr;
}
 
Playlist* filterByArtist(Playlist* playlist, const std::string& artist) {
    if (playlist == nullptr) return nullptr;
    Playlist* filtered = createPlaylist(playlist->name + " - " + artist);
    for (int i = 0; i < playlist->num_songs; i++) {
        if (playlist->songs[i].artist == artist) addSong(filtered, playlist->songs[i]);
    }
    return filtered;
}
 
Playlist* filterByGenre(Playlist* playlist, Genre genre) {
    if (playlist == nullptr) return nullptr;
    Playlist* filtered = createPlaylist(playlist->name + " - Genre");
    for (int i = 0; i < playlist->num_songs; i++) {
        if (playlist->songs[i].genre == genre) addSong(filtered, playlist->songs[i]);
    }
    return filtered;
}
 
Playlist* filterByYear(Playlist* playlist, int year) {
    if (playlist == nullptr) return nullptr;
    Playlist* filtered = createPlaylist(playlist->name + " - " + std::to_string(year));
    for (int i = 0; i < playlist->num_songs; i++) {
        if (playlist->songs[i].release_year == year) addSong(filtered, playlist->songs[i]);
    }
    return filtered;
}