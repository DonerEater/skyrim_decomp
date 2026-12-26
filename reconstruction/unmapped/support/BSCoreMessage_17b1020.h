// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSCoreMessage: EXE_RTTI STANDIN; partial
// Object17b1020: GUESS(low) STANDIN
// g_object20ccac0: GUESS(low)
#pragma once

class BSCoreMessage
{
public:
    virtual ~BSCoreMessage() {}  // 00
};

// guess: the class of the object is unknown; its base is on record
class Object17b1020 : public BSCoreMessage
{
public:
    Object17b1020();
};

extern Object17b1020 g_object20ccac0;
