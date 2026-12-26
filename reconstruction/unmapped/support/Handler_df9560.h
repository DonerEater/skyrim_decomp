// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Handler_df9560, Wrapped_df9560: GUESS(low) STANDIN
// Attach, a_object, handler, object, Wrap_df9560, current: GUESS(low)
#pragma once

// Something that is told about an object when it is wrapped.
class Handler_df9560
{
public:
    constexpr Handler_df9560() {}
    virtual ~Handler_df9560();            // 00
    virtual void Attach(void* a_object);  // 01
};

struct Wrapped_df9560
{
    Handler_df9560* handler;  // 00
    void*           object;   // 08
};

Wrapped_df9560 Wrap_df9560(void* a_object);  // compared: 0xdf9560
