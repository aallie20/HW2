HW2 Class Design

Duration

Purpose: Represents a non-negative length of time.

Data Members

m_total_seconds : int
Invariant

m_total_seconds >= 0
Public Functions

Duration(int minutes = 0, int seconds = 0)
int total_seconds() const
Duration operator+(const Duration& other) const
bool operator==(const Duration& other) const
Responsibilities

Store a duration as total seconds.
Prevent negative durations.
Support duration addition.
Support duration comparison.
Support stream output in m:ss format.
Track

Purpose: Stores information about a single track.

Data Members

title : std::string
length : Duration
Invariant

Track is a plain record with no special invariant.

Responsibilities

Store a title.
Store a Duration.
Relationship

Track uses composition because it contains a Duration object.

Playlist

Purpose: Stores a collection of tracks.

Data Members

m_tracks : Track*
m_count : int
m_capacity : int
Invariant

0 <= m_count <= m_capacity
m_capacity >= 1
m_tracks points to an array of m_capacity Track objects
No stored track has an empty title
Public Functions

Playlist(int capacity)
~Playlist()
bool add_track(const Track& track)
int size() const
Duration total_length() const
const Track* find_track(const std::string& title) const
Responsibilities

Own the dynamic track array.
Manage playlist capacity.
Add valid tracks.
Compute total playlist length.
Search for tracks by title.
Ownership

Playlist owns the dynamically allocated Track array.

Constructor:

allocates memory using new[]
Destructor:

releases memory using delete[]
Copy Constructor:

deleted
Assignment Operator:

deleted
