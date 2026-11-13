#include <iostream>

#include "playlist.h"
#include "track.h"

int main()
{
    Playlist playlist(4);

    Track midnight_drive{"Midnight Drive", Duration(3, 42)};
    Track neon_rain{"Neon Rain", Duration(4, 5)};
    Track static_track{"Static", Duration(2, 58)};
    Track low_tide{"Low Tide", Duration(5, 11)};
    Track overflow{"Overflow", Duration(3, 30)};

    std::cout << "Midnight Drive: "
              << (playlist.add_track(midnight_drive) ? "added" : "refused")
              << '\n';

    std::cout << "Neon Rain: "
              << (playlist.add_track(neon_rain) ? "added" : "refused")
              << '\n';

    std::cout << "Static: "
              << (playlist.add_track(static_track) ? "added" : "refused")
              << '\n';

    std::cout << "Low Tide: "
              << (playlist.add_track(low_tide) ? "added" : "refused")
              << '\n';

    std::cout << "Overflow: "
              << (playlist.add_track(overflow) ? "added" : "refused")
              << '\n';

    std::cout << "Track count: "
              << playlist.size()
              << '\n';

    std::cout << "Total length: "
              << playlist.total_length()
              << '\n';

    const Track* found = playlist.find_track("Static");

    if (found != nullptr)
    {
        std::cout << "Found: "
                  << found->title
                  << " ("
                  << found->length
                  << ")\n";
    }
    else
    {
        std::cout << "Static not found\n";
    }

    found = playlist.find_track("Not Here");

    if (found != nullptr)
    {
        std::cout << "Found: "
                  << found->title
                  << '\n';
    }
    else
    {
        std::cout << "Not Here not found\n";
    }

    return 0;
}
