// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbStateMachine, hkbStateMachine::StateInfo: EXE_RTTI
// listeners, enterNotifyEvents, exitNotifyEvents, transitions, generator, name, stateId, probability, enable: OBSERVED; names, offsets and kinds as in the class descriptions in the image
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkbStateMachine
{
public:
    class StateInfo;
};

// One state of a state machine.
class hkbStateMachine::StateInfo : public hkbBindable
{
public:
    ~StateInfo() override;

    hkArray<hkReferencedObject*> listeners;          // 30
    hkRefPtr<hkReferencedObject> enterNotifyEvents;  // 40
    hkRefPtr<hkReferencedObject> exitNotifyEvents;   // 48
    hkRefPtr<hkReferencedObject> transitions;        // 50
    hkRefPtr<hkReferencedObject> generator;          // 58
    hkStringPtr                  name;               // 60
    std::int32_t                 stateId;            // 68
    float                        probability;        // 6C
    hkBool                       enable;             // 70
};
static_assert(sizeof(hkbStateMachine::StateInfo) == 0x78, "StateInfo size");
