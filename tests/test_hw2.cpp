#include <gtest/gtest.h>

#include "duration.h"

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
