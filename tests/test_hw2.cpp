#include <gtest/gtest.h>

#include "duration.h"
#include "playlist.h"
#include "track.h"

TEST(DurationConstructor, StoresMinutesAndSeconds)
{
    Duration duration(3, 5);

    EXPECT_EQ(duration.total_seconds(), 185);
}

TEST(DurationConstructor, CarriesExtraSeconds)
{
    Duration duration(0, 75);

    EXPECT_EQ(duration.total_seconds(), 75);
}

TEST(DurationConstructor, AllowsPositiveTotalFromNegativeSeconds)
{
    Duration duration(1, -30);

    EXPECT_EQ(duration.total_seconds(), 30);
}

TEST(DurationConstructor, ClampsNegativeTotalToZero)
{
    Duration duration(0, -5);

    EXPECT_EQ(duration.total_seconds(), 0);
}

TEST(DurationConstructor, ClampsLargeNegativeTotalToZero)
{
    Duration duration(-2, 10);

    EXPECT_EQ(duration.total_seconds(), 0);
}

TEST(DurationOperatorPlus, AddsDurations)
{
    Duration first(3, 5);
    Duration second(1, 15);

    Duration result = first + second;

    EXPECT_EQ(result.total_seconds(), 260);
}

TEST(DurationOperatorEqual, EqualDurationsCompareTrue)
{
    Duration first(2, 30);
    Duration second(1, 90);

    EXPECT_TRUE(first == second);
}

TEST(DurationOperatorEqual, DifferentDurationsCompareFalse)
{
    Duration first(2, 30);
    Duration second(2, 31);

    EXPECT_FALSE(first == second);
}

TEST(PlaylistConstructor, ClampsCapacityToOne)
{
    Playlist playlist(0);

    EXPECT_EQ(playlist.size(), 0);
}

TEST(AddTrack, AddsValidTrack)
{
    Playlist playlist(2);

    Track track{"Static", Duration(2, 58)};

    EXPECT_TRUE(playlist.add_track(track));
    EXPECT_EQ(playlist.size(), 1);
}

TEST(AddTrack, RejectsEmptyTitle)
{
    Playlist playlist(2);

    Track track{"", Duration(2, 58)};

    EXPECT_FALSE(playlist.add_track(track));
    EXPECT_EQ(playlist.size(), 0);
}

TEST(AddTrack, RejectsWhenFull)
{
    Playlist playlist(1);

    Track first{"Static", Duration(2, 58)};
    Track second{"Overflow", Duration(3, 30)};

    EXPECT_TRUE(playlist.add_track(first));
    EXPECT_FALSE(playlist.add_track(second));

    EXPECT_EQ(playlist.size(), 1);
}

TEST(Size, ReturnsNumberOfStoredTracks)
{
    Playlist playlist(3);

    playlist.add_track({"A", Duration(1, 0)});
    playlist.add_track({"B", Duration(2, 0)});

    EXPECT_EQ(playlist.size(), 2);
}

TEST(TotalLength, EmptyPlaylistHasZeroLength)
{
    Playlist playlist(2);

    EXPECT_EQ(playlist.total_length(), Duration());
}

TEST(TotalLength, SumsTrackDurations)
{
    Playlist playlist(3);

    playlist.add_track({"First", Duration(1, 30)});
    playlist.add_track({"Second", Duration(2, 45)});

    Duration expected(4, 15);

    EXPECT_EQ(playlist.total_length(), expected);
}

TEST(FindTrack, ReturnsPointerToMatchingTrack)
{
    Playlist playlist(3);

    playlist.add_track({"Static", Duration(2, 58)});

    const Track* found = playlist.find_track("Static");

    ASSERT_NE(found, nullptr);
    EXPECT_EQ(found->title, "Static");
}

TEST(FindTrack, ReturnsNullptrWhenMissing)
{
    Playlist playlist(3);

    playlist.add_track({"Static", Duration(2, 58)});

    const Track* found = playlist.find_track("Missing");

    EXPECT_EQ(found, nullptr);
}


