// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x14281c0 (unmapped/support/OwnedObject_14281c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// OwnedObject_1427fd0, Reset, object, release, a_other: GUESS(low) STANDIN; what the object is is not known
#pragma once

// An object together with the function that releases it.
class OwnedObject_1427fd0
{
public:
    OwnedObject_1427fd0(OwnedObject_1427fd0&& a_other);

    // Releases the object, if there is a function for it, and forgets it.
    // noexcept: the target's exception data has a terminate state covering this call.
    void Reset() noexcept
    {
        if (release) {
            release(object);
        }
        object = nullptr;
    }

    void* object;            // 00
    void (*release)(void*);  // 08
};
