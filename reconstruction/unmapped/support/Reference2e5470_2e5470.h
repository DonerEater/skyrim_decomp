// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Reference2e5470, HasContainer, Container2e5470, Object2e5470, GetContainer, ContainerObject2e5470, ActorBase2e5470, HasBit14, HasBit5, a_reference, baseObject, container, flags, formType, hasContainer, kActorBase, kContainer, unk00, unk14, unk1B, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The part that lists what an object holds. Only its address is used here.
struct Container2e5470
{
    std::uint8_t unk00[0x18];  // 00
};

struct Object2e5470
{
    static constexpr std::uint8_t kContainer = 0x1C;
    static constexpr std::uint8_t kActorBase = 0x2B;

    // Gives the container part of the kinds of object that have one.
    const Container2e5470* GetContainer() const;

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(Object2e5470) == 0x20, "Object2e5470 size");

struct ContainerObject2e5470 : public Object2e5470
{
    std::uint8_t    unk20[0x10];  // 20
    Container2e5470 container;    // 30
};
static_assert(offsetof(ContainerObject2e5470, container) == 0x30, "ContainerObject2e5470::container offset");

struct ActorBase2e5470 : public Object2e5470
{
    std::uint8_t    unk20[0x68];  // 20
    Container2e5470 container;    // 88
};
static_assert(offsetof(ActorBase2e5470, container) == 0x88, "ActorBase2e5470::container offset");

inline const Container2e5470* Object2e5470::GetContainer() const
{
    switch (formType) {
    case kContainer:
        return &static_cast<const ContainerObject2e5470*>(this)->container;
    case kActorBase:
        return &static_cast<const ActorBase2e5470*>(this)->container;
    default:
        return nullptr;
    }
}

class Reference2e5470
{
public:
    // Tells whether a reference with neither of two flags has a container.
    static bool HasContainer(const Reference2e5470* a_reference);  // compared: 0x2e5470

    // Tell whether bit 5 or bit 14 of the flags is set.
    bool HasBit5() const { return (flags >> 5) & 1; }
    bool HasBit14() const { return (flags >> 14) & 1; }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t flags;        // 10
    std::uint8_t  unk14[0x2C];  // 14
    Object2e5470* baseObject;   // 40
};
static_assert(offsetof(Reference2e5470, baseObject) == 0x40, "Reference2e5470::baseObject offset");
