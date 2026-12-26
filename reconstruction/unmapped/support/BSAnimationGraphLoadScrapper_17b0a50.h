// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSAnimationGraphLoadScrapper: EXE_RTTI STANDIN; partial
// Object17b0a50: GUESS(low) STANDIN
// g_object20c5c80: GUESS(low)
#pragma once

class BSAnimationGraphLoadScrapper
{
public:
    virtual ~BSAnimationGraphLoadScrapper() {}  // 00
};

// guess: the class of the object is unknown; its base is on record
class Object17b0a50 : public BSAnimationGraphLoadScrapper
{
public:
    Object17b0a50();
};

extern Object17b0a50 g_object20c5c80;
