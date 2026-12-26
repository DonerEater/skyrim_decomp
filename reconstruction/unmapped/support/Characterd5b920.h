// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Characterd5b920, MovieRootd5b920, ActionQueued5b920, QueuedActiond5b920: GUESS(low) STANDIN; GFxIMEManager_dd4060.h has views of the last three without the fields used here; MovieRootd5b920 is a view of GFxMovieRoot
// AddAction, a_priority, QueueScript, a_script, SetScript, a_character, kScript, type, character, scriptActions, unk20, queuedActions, GetMovie, movie, unk00, unk10: GUESS(low)
#pragma once

#include "GPtr_e50890.h"

#include <cstddef>
#include <cstdint>

class Characterd5b920;

// One waiting action of a movie.
class QueuedActiond5b920
{
public:
    static constexpr std::uint32_t kScript = 1;

    // Makes the entry run a script buffer on a character.
    void SetScript(Characterd5b920* a_character, GRefCountNTSImpl* a_script);

    std::uint8_t           unk00[0x8];     // 00
    std::uint32_t          type;           // 08
    GPtr<Characterd5b920>  character;      // 10
    GPtr<GRefCountNTSImpl> scriptActions;  // 18
    std::uint32_t          unk20;          // 20
};
static_assert(offsetof(QueuedActiond5b920, unk20) == 0x20, "QueuedActiond5b920::unk20 offset");

// Actions wait here, sorted by priority, until the movie runs them.
class ActionQueued5b920
{
public:
    QueuedActiond5b920* AddAction(int a_priority);  // callee at 0xd4aca0
};

class MovieRootd5b920
{
public:
    std::uint8_t      unk00[0x2510];  // 0000
    ActionQueued5b920 queuedActions;  // 2510
};
static_assert(offsetof(MovieRootd5b920, queuedActions) == 0x2510, "MovieRootd5b920::queuedActions offset");

// A character that scripts can run on.
class Characterd5b920 : public GRefCountNTSImpl
{
public:
    void QueueScript(GRefCountNTSImpl* a_script, int a_priority);

    MovieRootd5b920* GetMovie() const { return movie; }

    std::uint8_t     unk10[0x108];  // 010
    MovieRootd5b920* movie;         // 118
};
static_assert(offsetof(Characterd5b920, movie) == 0x118, "Characterd5b920::movie offset");

inline void QueuedActiond5b920::SetScript(Characterd5b920* a_character, GRefCountNTSImpl* a_script)
{
    type = kScript;
    character.Set(a_character);
    scriptActions.Set(a_script);
    unk20 = 0;
}
