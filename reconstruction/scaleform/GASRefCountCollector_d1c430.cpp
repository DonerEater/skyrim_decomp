// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd1c430 GASRefCountCollector::ctor
// Adapted bodies: none
#include "GASRefCountCollector_d1c430.h"

// Initialize base reference count, embedded root link node, and collector counters.
GASRefCountCollector::GASRefCountCollector()
    : CollectorMidBaseD1c430()
    , unk60(0)
    , unk68(0)
    , unk70(0)
    , unk78(0)
    , unk80(0)
    , unk88(1000)
{
    unk6c = 1000;
}
