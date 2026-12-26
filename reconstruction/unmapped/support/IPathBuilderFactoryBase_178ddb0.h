// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IPathBuilderFactoryBase: EXE_RTTI STANDIN; partial
// Object178ddb0: GUESS(low) STANDIN
// g_object31ee918: GUESS(low)
#pragma once

class IPathBuilderFactoryBase
{
public:
    virtual ~IPathBuilderFactoryBase() {}  // 00
};

// guess: the class of the object is unknown; its base is on record
class Object178ddb0 : public IPathBuilderFactoryBase
{
public:
    Object178ddb0();
};

extern Object178ddb0 g_object31ee918;
