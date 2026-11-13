#include "playlist.h"

Playlist::Playlist(int capacity)
{
    if (capacity < 1)
    {
        capacity = 1;
    }

    m_capacity = capacity;
    m_count = 0;
    m_tracks = new Track[m_capacity];
}

Playlist::~Playlist()
{
    delete[] m_tracks;
}

bool Playlist::add_track(const Track& track)
{
    if (m_count >= m_capacity)
    {
        return false;
    }

    // Reject tracks with empty titles to preserve invariants.
    if (track.title.empty())
    {
        return false;
    }

    m_tracks[m_count] = track;
    ++m_count;

    return true;
}

int Playlist::size() const
{
    return m_count;
}

Duration Playlist::total_length() const
{
    Duration total;

    for (int index = 0; index < m_count; ++index)
    {
        total = total + m_tracks[index].length;
    }

    return total;
}

const Track* Playlist::find_track(const std::string& title) const
{
    for (int index = 0; index < m_count; ++index)
    {
        if (m_tracks[index].title == title)
        {
            return &m_tracks[index];
        }
    }

    return nullptr;
}
