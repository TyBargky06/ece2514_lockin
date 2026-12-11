#include <catch2/catch_test_macros.hpp>
#include <catch2/matchers/catch_matchers_floating_point.hpp>

#include "code.h"
#include <algorithm>

TEST_CASE("Create and delete playlist") {
    Playlist* playlist = createPlaylist("Test Playlist");
    CHECK(playlist != nullptr);
    CHECK(playlist->name == "Test Playlist");
    CHECK(playlist->num_songs == 0);
    CHECK(playlist->songs == nullptr);
    CHECK(playlist->num_genres == 0);

    deletePlaylist(playlist);
}

TEST_CASE("Add song to playlist") {
    Playlist* playlist = createPlaylist("Test Playlist");

    Song song = {"Title1", "Artist1", "Album1", Genre::POP, 200, 2020, 5};
    addSong(playlist, song);

    CHECK(playlist->num_songs == 1);
    CHECK(playlist->songs != nullptr);
    CHECK(playlist->songs[0].title == "Title1");
    CHECK(playlist->songs[0].artist == "Artist1");
    CHECK(playlist->num_genres == 1);
    CHECK(playlist->genres[0] == Genre::POP);

    deletePlaylist(playlist);
}

TEST_CASE("Remove song from playlist") {
    Playlist* playlist = createPlaylist("Test Playlist");

    Song song1 = {"Title1", "Artist1", "Album1", Genre::POP, 200, 2020, 5};
    Song song2 = {"Title2", "Artist2", "Album2", Genre::ROCK, 250, 2021, 4};

    addSong(playlist, song1);
    addSong(playlist, song2);

    CHECK(playlist->num_songs == 2);

    removeSong(playlist, "Title1");

    CHECK(playlist->num_songs == 1);
    CHECK(playlist->songs[0].title == "Title2");
    CHECK(playlist->num_genres == 1);
    CHECK(playlist->genres[0] == Genre::ROCK);

    deletePlaylist(playlist);
}

TEST_CASE("Add song with overloaded function") {
    Playlist* playlist = createPlaylist("Test Playlist");

    addSong(playlist, "Title3", "Artist3");

    CHECK(playlist->num_songs == 1);
    CHECK(playlist->songs[0].title == "Title3");
    CHECK(playlist->songs[0].artist == "Artist3");
    CHECK(playlist->songs[0].album == "missing");
    CHECK(playlist->songs[0].genre == Genre::OTHER);
    CHECK(playlist->songs[0].duration == 0);
    CHECK(playlist->songs[0].release_year == 0);
    CHECK(playlist->songs[0].rating == 0);
    CHECK(playlist->num_genres == 1);
    CHECK(playlist->genres[0] == Genre::OTHER);

    deletePlaylist(playlist);
}

TEST_CASE("Add multiple songs and genres") {
    Playlist* playlist = createPlaylist("Test Playlist");

    Song song1 = {"Title1", "Artist1", "Album1", Genre::POP, 200, 2020, 5};
    Song song2 = {"Title2", "Artist2", "Album2", Genre::ROCK, 250, 2021, 4};
    Song song3 = {"Title3", "Artist3", "Album3", Genre::JAZZ, 300, 2022, 3};

    addSong(playlist, song1);
    addSong(playlist, song2);
    addSong(playlist, song3);

    CHECK(playlist->num_songs == 3);
    CHECK(playlist->num_genres == 3);
    CHECK(std::count(std::begin(playlist->genres), std::end(playlist->genres), Genre::POP) == 1);
    CHECK(std::count(std::begin(playlist->genres), std::end(playlist->genres), Genre::ROCK) == 1);
    CHECK(std::count(std::begin(playlist->genres), std::end(playlist->genres), Genre::JAZZ) == 1);

    deletePlaylist(playlist);
}

TEST_CASE("Remove genre when no songs of that genre remain") {
    Playlist* playlist = createPlaylist("Test Playlist");

    Song song1 = {"Title1", "Artist1", "Album1", Genre::POP, 200, 2020, 5};
    Song song2 = {"Title2", "Artist2", "Album2", Genre::POP, 250, 2021, 4};
    Song song3 = {"Title3", "Artist3", "Album3", Genre::ROCK, 300, 2022, 3};

    addSong(playlist, song1);
    addSong(playlist, song2);
    addSong(playlist, song3);

    CHECK(playlist->num_songs == 3);
    CHECK(playlist->num_genres == 2);

    removeSong(playlist, "Title1");
    removeSong(playlist, "Title2");

    CHECK(playlist->num_songs == 1);
    CHECK(playlist->num_genres == 1);
    CHECK(playlist->genres[0] == Genre::ROCK);

    deletePlaylist(playlist);
}