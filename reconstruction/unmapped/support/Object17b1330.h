// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base17b1330, Object17b1330: GUESS(low) STANDIN
// g_object32764f0: GUESS(low)
#pragma once

class Base17b1330
{
public:
    virtual ~Base17b1330();  // callee at 0xd028f0
};

// The virtual table has no run-time type record, so the name of the class is unknown.
class Object17b1330 : public Base17b1330
{
public:
    Object17b1330();
    // Leaves the work to the base.
    virtual ~Object17b1330() {}  // 00
};

extern Object17b1330 g_object32764f0;
