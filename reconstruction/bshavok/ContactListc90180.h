// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContactListc90180, ContactListc90180::Add, ContactListc90180::Contains, ContactPointc90180, featureA, featureB, id, points, unk20, count, kMaxPoints, a_unused1, a_unused2, a_point: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// One contact point: a feature code of each shape and the id of the point.
struct ContactPointc90180
{
    std::uint8_t  featureA;  // 00
    std::uint8_t  featureB;  // 01
    std::uint16_t id;        // 02
};
static_assert(sizeof(ContactPointc90180) == 4, "ContactPointc90180 size");

// The contact points kept for one pair of shapes.
class ContactListc90180
{
public:
    static constexpr int kMaxPoints = 8;

    // Whether a point with the same two features is in the list.
    bool Contains(const ContactPointc90180& a_point) const
    {
        for (int i = count - 1; i >= 0; --i) {
            if (points[i].featureA == a_point.featureA && points[i].featureB == a_point.featureB) {
                return true;
            }
        }
        return false;
    }

    int Add(const void* a_unused1, const void* a_unused2, const ContactPointc90180& a_point);  // compared: 0xc90180

    ContactPointc90180 points[kMaxPoints];  // 00
    std::uint8_t       unk20;               // 20
    std::uint8_t       count;               // 21
};
static_assert(offsetof(ContactListc90180, count) == 0x21, "count offset");
