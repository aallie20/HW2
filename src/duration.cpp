#include "duration.h"
#include <iomanip>

Duration::Duration(int minutes, int seconds)
{
    int total_seconds = minutes * 60 + seconds;

    // Clamp negative totals to preserve the invariant.
    if (total_seconds < 0)
    {
        total_seconds = 0;
    }

    m_total_seconds = total_seconds;
}

int Duration::total_seconds() const
{
    return m_total_seconds;
}

Duration Duration::operator+(const Duration& other) const
{
    return Duration(0, m_total_seconds + other.m_total_seconds);
}

bool Duration::operator==(const Duration& other) const
{
    return m_total_seconds == other.m_total_seconds;
}

std::ostream& operator<<(std::ostream& out, const Duration& d)
{
    int minutes = d.total_seconds() / 60;
    int seconds = d.total_seconds() % 60;

    out << minutes << ':'
        << std::setw(2) << std::setfill('0')
        << seconds;

    return out;
}
