// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxSprite, GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite::SetPlayState, GFxSprite::movieRoot, GFxSprite::unk148: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovie, PlayState, kPlaying, kStopped: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the play state is 32 bits wide, where the CrashLogger prototype says bool
// GFxSprite::unk08, GFxSprite::unk96, GFxSprite::unk120: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite::Slot00, GFxSprite::unk24, GFxSprite::unk28, GFxSprite::unk98, kUnloaded, kNoAdvance, GFxSprite::IsUnloaded, a_state: GUESS(low); the community layout names unk24 as padding
// Functiond599d0, a_sprite, a_movie: GUESS(low); declared as in the merged thirdparty/scaleform/GFxSprite.cpp
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot;
class GFxSprite;

// The part of the movie interface that names the play states.
class GFxMovie
{
public:
    enum class PlayState : std::uint32_t
    {
        kPlaying,
        kStopped
    };
};

// The function presumably enters the sprite in the movie's list of playing sprites or takes it out.
void Functiond599d0(GFxSprite* a_sprite, GFxMovieRoot* a_movie);

// Declared again: the merged thirdparty/scaleform/GFxSprite.h has no SetPlayState and keeps the number at 0x24 inside an
// unnamed block.
class GFxSprite
{
public:
    // Flags of unk96; both names are guesses.
    enum : std::uint16_t
    {
        kUnloaded = 1 << 4,
        kNoAdvance = 1 << 8,
    };

    virtual void Slot00();

    // The function GFxMovieRoot::SetPlayState calls on a sprite.
    void SetPlayState(GFxMovie::PlayState a_state);  // compared: 0xd66930

    // True when the flag kUnloaded is set.
    bool IsUnloaded() const { return (unk96 & kUnloaded) != 0; }

    std::uint8_t unk08[0x1C];     // 008
    std::int32_t unk24;           // 024
    std::uint8_t unk28[0x6E];     // 028
    std::uint16_t unk96;          // 096
    std::uint8_t unk98[0x80];     // 098
    GFxMovieRoot* movieRoot;      // 118
    std::uint8_t unk120[0x28];    // 120
    GFxMovie::PlayState unk148;   // 148
};
static_assert(offsetof(GFxSprite, unk24) == 0x24, "unk24 offset");
static_assert(offsetof(GFxSprite, unk96) == 0x96, "unk96 offset");
static_assert(offsetof(GFxSprite, movieRoot) == 0x118, "movieRoot offset");
static_assert(offsetof(GFxSprite, unk148) == 0x148, "unk148 offset");
