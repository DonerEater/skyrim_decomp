// Source exposure: mixed (this project's unit for 0x194cb0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// JobQueue995970, Handle20d030, JobRunner999120: GUESS(low) STANDIN
// a_size, MemoryManager, Instance, Allocate, unk00, a_id, a_unk3, queue, id, unk10, unk18, unk1C, unk20, unk28, unk30, AutoMemContext, context, a_other, unk08, unk11, unk12, a_queue: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

class JobQueue995970
{
public:
    JobQueue995970(const JobQueue995970& a_other);
    virtual ~JobQueue995970();

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    const char*   unk08;  // 08
    bool          unk10;  // 10
    bool          unk11;  // 11
    std::uint16_t unk12;  // 12
};

class Handle20d030
{
public:
    Handle20d030();
    ~Handle20d030();

    std::uint64_t unk00;  // 00
};

class JobRunner999120
{
public:
    JobRunner999120(const std::uint32_t& a_id, const JobQueue995970& a_queue, std::uint32_t a_unk3);

    JobQueue995970* queue;  // 00
    std::uint32_t   id;     // 08
    Handle20d030    unk10;  // 10
    std::uint32_t   unk18;  // 18
    std::uint32_t   unk1C;  // 1C
    std::int32_t    unk20;  // 20
    void*           unk28;  // 28
    bool            unk30;  // 30
};
