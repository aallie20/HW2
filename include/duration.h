#ifndef DURATION_H
#define DURATION_H

#include <ostream>

/**
 * @brief Represents a non-negative length of time.
 *
 * Invariants:
 * - m_total_seconds >= 0
 */
class Duration
{
public:
    /**
     * @brief Constructs a duration from minutes and seconds.
     * @param minutes Number of minutes.
     * @param seconds Number of seconds.
     */
    Duration(int minutes = 0, int seconds = 0);

    /**
     * @brief Returns the duration in seconds.
     * @return Total number of seconds stored.
     */
    int total_seconds() const;

private:
    int m_total_seconds;
};

#endif
