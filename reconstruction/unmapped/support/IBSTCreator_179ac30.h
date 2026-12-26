// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator, RefrInteraction: EXE_RTTI STANDIN; partial
// Object179ac30: GUESS(low) STANDIN
// g_object20b7158, T: GUESS(low)
#pragma once

class RefrInteraction;

template <class T>
struct IBSTCreator
{
    virtual ~IBSTCreator() {}  // 00
};

// guess: the class of the object is unknown; its base is on record
class Object179ac30 : public IBSTCreator<RefrInteraction>
{
public:
    Object179ac30();
};

extern Object179ac30 g_object20b7158;
