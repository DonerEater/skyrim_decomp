// Source exposure: mixed (sibling sources; the pinned image listing).
// Code origin: written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_1_o2.cpp:401 (names only; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402feba0.cpp:186 resembles ModelHandle::ModelHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ModelHandle, ModelEntry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); an instance of a handle template there
// entry, a_other: GUESS(low)
#pragma once

class ModelEntry;

// Keeps a model of the model database in use.
class ModelHandle
{
public:
    // Holds no model.
    ModelHandle() : entry(nullptr) {}

    // Takes the model over from the other handle.
    ModelHandle(ModelHandle&& a_other) : entry(a_other.entry) { a_other.entry = nullptr; }

    // Gives the model back. A projectile calls it at 0x19adc0; the function at 0x20c650 does the same work on the entry,
    // and the header of the effect that calls it there has the destructor with an inline body.
    ~ModelHandle();  // callee at 0x19adc0

    ModelEntry* entry;  // 00
};
static_assert(sizeof(ModelHandle) == 0x8, "ModelHandle size");
