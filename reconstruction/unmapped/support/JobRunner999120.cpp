// Source exposure: mixed (this project's unit for 0x194cb0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x999120 JobRunner999120::JobRunner999120
// CI hash: 0x999120 ??0JobRunner999120@@QEAA@AEBIAEBVJobQueue995970@@I@Z
#include "JobRunner999120.h"

// guess: starts with a copy of the queue.
JobRunner999120::JobRunner999120(const std::uint32_t& a_id, const JobQueue995970& a_queue, std::uint32_t a_unk3) :
    id(a_id),
    unk18(a_unk3),
    unk1C(0),
    unk20(-1),
    unk28(nullptr),
    unk30(true)
{
    const AutoMemContext context(0x46);
    queue = new JobQueue995970(a_queue);
}
