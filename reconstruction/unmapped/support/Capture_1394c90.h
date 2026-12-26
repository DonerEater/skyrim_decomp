// Source exposure: mixed (this project's unit for 0x1394f60; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// WeakState_1394c90, Capture_1394c90: GUESS(low) STANDIN
// a_other, block, _InterlockedIncrement, object, _InterlockedDecrement, state, Capture, capture: GUESS(low)
// CopyableCallable_1283e30, UniqueHandle_1283e30, Function_1283e30, MakeCallable_1283e30, ControlBlock_1283e30, State_1283e30, weaks, DeleteThis, Clone: from the included headers, labelled there
#pragma once

#include "../wrappers/CopyableCallable_1283e30.h"

#include <intrin.h>

// A weak hold on a shared state.
struct WeakState_1394c90
{
    WeakState_1394c90(const WeakState_1394c90& a_other)
    {
        if (a_other.block) {
            _InterlockedIncrement(&a_other.block->weaks);  // atomic: several threads change the count
        }
        object = a_other.object;
        block = a_other.block;
    }

    ~WeakState_1394c90()
    {
        // atomic: several threads change the count
        if (block && _InterlockedDecrement(&block->weaks) == 0) {
            block->DeleteThis();
        }
    }

    State_1283e30*        object;  // 00
    ControlBlock_1283e30* block;   // 08
};

struct Capture_1394c90
{
    WeakState_1394c90 state;  // 00
};
