// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Handler_df8ca0, Wrapped_df8ca0: GUESS(low) STANDIN
// Attach, a_object, handler, object, Wrap_df8ca0, current: GUESS(low)
#pragma once

// Something that is told about an object when it is wrapped.
class Handler_df8ca0
{
public:
    constexpr Handler_df8ca0() {}
    virtual ~Handler_df8ca0();            // 00
    virtual void Attach(void* a_object);  // 01
};

struct Wrapped_df8ca0
{
    Handler_df8ca0* handler;  // 00
    void*           object;   // 08
};

Wrapped_df8ca0 Wrap_df8ca0(void* a_object);  // compared: 0xdf8ca0
