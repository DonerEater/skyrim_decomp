// Source exposure: mixed (run-time type names of the image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SkyrimScript, SkyrimScript::Profiler: EXE_RTTI
// Profiler::Stop9c3260, Table9c5280, Table9c5340, Table9c5400, Lockce3e00, Lockce3e00::Closece3e00, unk00, capacity, freeCount, lastFree, unk10, unk18, entries, unk28, unk08, table18, table48, table78, lockA0: GUESS(low) STANDIN; original names are unknown
// TableStoreLeaf149c7b0: labelled in unmapped/leaves/TableStoreLeaf149c7b0.h
#pragma once
#include <cstddef>
#include <cstdint>

#include "../leaves/TableStoreLeaf149c7b0.h"

struct Table9c5280
{
    ~Table9c5280();  // callee at 0x9c5280

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    void*         entries;    // 20
    std::uint64_t unk28;      // 28
};

struct Table9c5340
{
    ~Table9c5340();  // callee at 0x9c5340

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    void*         entries;    // 20
    std::uint64_t unk28;      // 28
};

struct Table9c5400
{
    ~Table9c5400();  // callee at 0x9c5400

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    void*         entries;    // 20
};

struct Lockce3e00
{
    ~Lockce3e00() { Closece3e00(); }

    void Closece3e00();  // callee at 0xce3e00

    std::uint64_t unk00;  // 00
};

namespace SkyrimScript
{
    // Collects how long scripts run.
    class Profiler : public TableStoreLeaf149c7b0
    {
    public:
        ~Profiler() override;  // compared: 0x9c3200

        // Ends the running measurements.
        void Stop9c3260();  // callee at 0x9c3260

        std::uint8_t unk08[0x10];  // 08
        Table9c5280  table18;      // 18
        Table9c5340  table48;      // 48
        Table9c5400  table78;      // 78
        Lockce3e00   lockA0;       // A0
    };
    static_assert(offsetof(Profiler, table18) == 0x18, "Profiler::table18 offset");
    static_assert(offsetof(Profiler, table48) == 0x48, "Profiler::table48 offset");
    static_assert(offsetof(Profiler, table78) == 0x78, "Profiler::table78 offset");
    static_assert(offsetof(Profiler, lockA0) == 0xA0, "Profiler::lockA0 offset");
}
