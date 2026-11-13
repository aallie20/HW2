#ifndef PLAYLIST_H
#define PLAYLIST_H

#include <string>

#include "duration.h"
#include "track.h"

/**
 * @brief Stores a collection of tracks in a dynamic array.
 *
 * Invariants:
 * - 0 <= m_count <= m_capacity
 * - m_capacity >= 1
 * - m_tracks points to an array of m_capacity Track objects
 * - No stored track has an empty title
 */
class Playlist
{
public:
    /**
     * @brief Creates a playlist with the given capacity.
     * @param capacity Maximum number of tracks.
     */
    explicit Playlist(int capacity);

    /**
     * @brief Releases the playlist's dynamic array.
     */
    ~Playlist();

    /**
     * @brief Adds a track to the playlist.
     * @param track Track to add.
     * @return True if the track was added.
     */
    bool add_track(const Track& track);

    /**
     * @brief Returns the number of stored tracks.
     * @return Number of tracks in the playlist.
     */
    int size() const;

    /**
     * @brief Returns the total duration of all tracks.
     * @return Sum of all track durations.
     */
    Duration total_length() const;

    /**
     * @brief Finds a track by title.
     * @param title Title to search for.
     * @return Pointer to the matching track or nullptr.
     */
    const Track* find_track(const std::string& title) const;

    Playlist(const Playlist&) = delete;
    Playlist& operator=(const Playlist&) = delete;

private:
    Track* m_tracks;
    int m_count;
    int m_capacity;
};

#endif
