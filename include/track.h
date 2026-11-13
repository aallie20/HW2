#ifndef TRACK_H
#define TRACK_H

#include <string>

#include "duration.h"

/**
 * @brief Plain record describing a track.
 */
struct Track
{
    std::string title;
    Duration length;
};

#endif
