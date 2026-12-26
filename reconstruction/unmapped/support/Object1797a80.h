// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base1797a80, Object1797a80: GUESS(low) STANDIN
// g_object20b6428: GUESS(low)
#pragma once

class Base1797a80
{
public:
    virtual ~Base1797a80();  // callee at 0xcde9e0
};

// The virtual table has no run-time type record, so the name of the class is unknown.
class Object1797a80 : public Base1797a80
{
public:
    Object1797a80();
    // Leaves the work to the base.
    virtual ~Object1797a80() {}  // 00
};

extern Object1797a80 g_object20b6428;
