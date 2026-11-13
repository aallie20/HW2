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

    /**
     * @brief Adds two durations together.
     * @param other The duration to add.
     * @return A new Duration containing the sum.
     */
    Duration operator+(const Duration& other) const;

    /**
     * @brief Compares two durations for equality.
     * @param other The duration to compare against.
     * @return True if both durations have the same total seconds.
     */
    bool operator==(const Duration& other) const;

private:
    int m_total_seconds;
};

    /**
    * @brief Writes a duration as m:ss.
    * @param out Output stream.
    * @param d Duration to write.
    * @return The output stream.
    */
    std::ostream& operator<<(std::ostream& out, const Duration& d);

#endif
