// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEventEveryNEventsModifier: EXE_RTTI
// unk50, unk60, unk70, unk71, unk72, unk74, unk78, a_other: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class BSEventEveryNEventsModifier : public hkbModifier
{
public:
    BSEventEveryNEventsModifier(const BSEventEveryNEventsModifier& a_other);
    ~BSEventEveryNEventsModifier() override;

    hkbEventProperty unk50;  // 50
    hkbEventProperty unk60;  // 60
    std::int8_t      unk70;  // 70
    std::int8_t      unk71;  // 71
    hkBool           unk72;  // 72
    std::int32_t     unk74;  // 74
    hkBool           unk78;  // 78
};
static_assert(sizeof(BSEventEveryNEventsModifier) == 0x80, "BSEventEveryNEventsModifier size");
