// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names and layout; sibling sources; sibling symbol names; the pinned image listing).
// Code origin: MovementMessageWarpToMultiple::Read drafted from the pinned image listing before the cited sibling body (:534) was read; that the array read is a function of the stream follows that body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_6_o2.cpp:534
// MovementMessageWarpToLocation, MovementMessageWarpToMultiple: EXE_RTTI
// MovementReadStream::ReadArray, a_array, MovementMessageWarpToMultiple::Read, a_stream, MovementReadStream, MovementReadStream::Slot01, MovementReadStream::Slot02, MovementReadStream::Slot03, MovementReadStream::ReadUInt32, a_value, unk4C: GUESS(low); the slots follow the calls in the listing
// Location, EulerAngles: SYMBOLS(fo4-pdb); as in the merged unit MovementMessageWarpToLocation_1217d70.h
// warpTargets: GUESS(low); the name the merged unit MovementMessageWarpToMultiple.h gives it
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTArray_ce0980.h"
#include "../../../skyrim_shared/pathfinding/BSPathingLocation_12181d0.h"

// The stream a message reads itself from. Partial view: the slots up to the one called.
class MovementReadStream
{
public:
    virtual ~MovementReadStream();                     // 00
    virtual void Slot01();                             // 01
    virtual void Slot02();                             // 02
    virtual void Slot03();                             // 03
    virtual void ReadUInt32(std::uint32_t* a_value);  // 04

    template <class T>
    void ReadArray(BSTArray<T>& a_array);
};

// Reads the number of elements, makes room for them and lets each element read itself.
template <class T>
void MovementReadStream::ReadArray(BSTArray<T>& a_array)
{
    std::uint32_t count;
    ReadUInt32(&count);
    a_array.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_array[i].Read(this);
    }
}

// Tells an actor to appear at a place, facing a given way.
class MovementMessageWarpToLocation : public MovementMessage
{
public:
    void Slot01() override;                            // 01
    void Write(void* a_stream) override;               // 02
    void Read(MovementReadStream* a_stream) override;  // 03

    BSPathingLocation Location;     // 10
    NiPoint3          EulerAngles;  // 40
    std::uint32_t     unk4C;        // 4C
};
static_assert(offsetof(MovementMessageWarpToLocation, EulerAngles) == 0x40, "EulerAngles offset");
static_assert(sizeof(MovementMessageWarpToLocation) == 0x50, "MovementMessageWarpToLocation size");

class MovementMessageWarpToMultiple : public MovementMessage
{
public:
    void Slot01() override;                            // 01
    void Write(void* a_stream) override;               // 02
    void Read(MovementReadStream* a_stream) override;  // 03, compared: 0x12181d0

    BSTArray<MovementMessageWarpToLocation> warpTargets;  // 10
};
static_assert(offsetof(MovementMessageWarpToMultiple, warpTargets) == 0x10, "warpTargets offset");
