// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; the colour and matrix types come from the included headers, which state their origin.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlaceRecord, PlaceRecord::FindHandlers, PlaceRecord::Unpack, PlaceRecord::data, PlaceData, PlaceData::flags, PlaceData::handlers, kHasHandlers: GUESS(low) STANDIN; a tag that puts an object on the stage, and its data in their packed form
// PlaceRecordd54850, PlaceRecordd54910: GUESS(low) STANDIN; the two kinds of the tag that have the same function
// PlaceValues, PlaceValues::PlaceValues, filters, FilterListd54850, FilterListd54850::FilterListd54850, FreeStorage, data, size, capacity, matrix, a_values, colour, ratio, unk54, unk58, unk5C, unk5E, handlers, unk68, PlaceHandlers, kNoCharacter: GUESS(low) STANDIN; what a tag unpacks to
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07: GUESS(low); virtual functions that are not used here
// Cxformd6dcf0: declared and labelled in Cxformd6dcf0.h
// GMatrix2D: declared and labelled in GMatrix2D.h
// GMemoryHeap, GMemory: declared and labelled in GHashSetBase_de8370.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "GHashSetBase_de8370.h"
#include "GMatrix2D.h"
#include "../../unmapped/support/Cxformd6dcf0.h"

struct PlaceHandlers;

// The list of filters of an object.
struct FilterListd54850
{
    FilterListd54850() : data(nullptr), size(0), capacity(0) {}

    // Gives the block that holds the filters back to the heap. A call and not a destructor: the user of the list frees it at one
    // place, and nothing frees it when an exception leaves the unpacking before that.
    void FreeStorage() { GMemory::pGlobalHeap->Free(data); }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// The values of a tag in their unpacked form.
struct PlaceValues
{
    static constexpr std::uint32_t kNoCharacter = 0x40000;

    PlaceValues()
    {
        matrix.SetIdentity();
        unk58 = kNoCharacter;
        unk5C = 0;
        unk5E = 0;
        ratio = 0.0f;
        unk54 = 0;
    }

    FilterListd54850 filters;    // 00
    Cxformd6dcf0     colour;     // 18
    GMatrix2D        matrix;     // 38
    float            ratio;      // 50
    std::int32_t     unk54;      // 54
    std::uint32_t    unk58;      // 58
    std::uint16_t    unk5C;      // 5C
    std::uint16_t    unk5E;      // 5E
    PlaceHandlers*   handlers;   // 60; filled in by the unpacking
    std::uint64_t    unk68[3];   // 68
};
static_assert(sizeof(PlaceValues) == 0x80, "PlaceValues size");

// The data of a tag, packed as they are in the file.
#pragma pack(push, 1)
struct PlaceData
{
    static constexpr std::uint8_t kHasHandlers = 0x80;

    std::uint8_t   flags;     // 00
    PlaceHandlers* handlers;  // 01
};
#pragma pack(pop)
static_assert(sizeof(PlaceData) == 0x9, "PlaceData size");

// A tag that puts an object on the stage.
class PlaceRecord
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Unpack(PlaceValues& a_values);  // 08
    virtual PlaceHandlers* FindHandlers() = 0;   // 09

    PlaceData data;  // 08
};

// The two kinds of the tag; how they differ is not known here.
class PlaceRecordd54850 : public PlaceRecord
{
public:
    PlaceHandlers* FindHandlers() override;  // 09, compared: 0xd54850
};

class PlaceRecordd54910 : public PlaceRecord
{
public:
    PlaceHandlers* FindHandlers() override;  // 09, compared: 0xd54910
};
