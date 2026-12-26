// Source exposure: mixed (names and declarations from the sibling decompilation; bscore/MemoryManager.h, gamebryo/nimain/NiSkinPartition_f06bd0.h, gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1238eb0.
// Function1238eb0: GUESS(low)
// Request_1238eb0, Owner_1238eb0, Sink_1238eb0, owner: GUESS(low)
// Point_1238eb0, x, y, z, size, type, point, unk10, unk14, unk30, unk34, unk38, unk3C, unk40, unk00, unk1C0, unk1CC, unk2E0, unk2E8, unk2F0, Unk_00, Unk_01, kRequestType_1238eb0: GUESS(low)
// MemoryManager, MemoryManager::Instance: from bscore/MemoryManager.h, labelled there
// ScrapHeap, ScrapHeap::Allocate, GetThreadScrapHeap: from gamebryo/nimain/NiSkinPartition_f06bd0.h, labelled there
// NiPoint3, g_pointOrigin331c458: from gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h, labelled there
#pragma once

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiSkinPartition_f06bd0.h"
#include "gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h"

#include <cstddef>
#include <cstdint>

// A point of three floats, copied component by component.
struct Point_1238eb0
{
    // Starts at the fixed point.
    Point_1238eb0() : x(g_pointOrigin331c458.x), y(g_pointOrigin331c458.y), z(g_pointOrigin331c458.z) {}
    // Copies the three components.
    Point_1238eb0& operator=(const Point_1238eb0& point)
    {
        x = point.x;
        y = point.y;
        z = point.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The small request block taken from the thread's scrap heap.
struct Request_1238eb0
{
    // The block comes from the scrap heap of the calling thread.
    static void* operator new(std::size_t size)
    {
        return GetThreadScrapHeap(&MemoryManager::Instance())->Allocate(size, 8);
    }
    // Starts at the fixed point with no type and nothing attached.
    Request_1238eb0()
        : type(-1), unk10(0), unk30(1.0f), unk34(-1), unk38(-1), unk40(nullptr)
    {}

    std::int32_t  type;      // 00
    Point_1238eb0 point;     // 04
    std::uint32_t unk10;     // 10
    std::uint32_t unk14[7];  // 14
    float         unk30;     // 30
    std::int32_t  unk34;     // 34
    std::int32_t  unk38;     // 38
    std::uint32_t unk3C;     // 3C
    void*         unk40;     // 40
};
static_assert(sizeof(Request_1238eb0) == 0x48, "Request_1238eb0 size");

// Object that takes the point of a request: its table up to the slot that is called.
class Sink_1238eb0
{
public:
    virtual void Unk_00();                 // 00
    virtual void Unk_01(Point_1238eb0& point);  // 01
};

// What the code uses of the object that owns the request.
struct Owner_1238eb0
{
    std::uint32_t    unk00[0x70];  // 000
    Point_1238eb0    unk1C0;       // 1C0
    std::uint32_t    unk1CC[0x45]; // 1CC
    Request_1238eb0* unk2E0;       // 2E0
    std::uint64_t    unk2E8;       // 2E8
    Sink_1238eb0*    unk2F0;       // 2F0
};
static_assert(offsetof(Owner_1238eb0, unk2E0) == 0x2E0, "Owner_1238eb0 request offset");

constexpr std::int32_t kRequestType_1238eb0 = 2;

// Makes a request of type 2 for the owner's point, keeps it and hands its point to the sink when there is one.
void Function1238eb0(Owner_1238eb0* owner);
