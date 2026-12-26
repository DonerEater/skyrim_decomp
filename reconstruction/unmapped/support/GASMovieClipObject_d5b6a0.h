// Source exposure: mixed (community declarations through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASMovieClipObject_d5b6a0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the script object of a sprite, as in thirdparty/scaleform/GASMovieClipObject_d5b1e0.h
// GASObject, GASObjectInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// HasButtonHandlers, character, buttonEvents, hasButtonEvent, unk73, kObject_MovieClip, proto: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GASObject.h"

// The script object of a sprite, which remembers whether the script gave it handlers for button events.
class GASMovieClipObject_d5b6a0 : public GASObject
{
public:
    bool HasButtonHandlers() const;  // compared: 0xd5b6a0

    static constexpr int kObject_MovieClip = 0xB;

    void*         character;       // 68
    std::uint16_t buttonEvents;    // 70
    bool          hasButtonEvent;  // 72
    std::uint8_t  unk73[0x5];      // 73
};
static_assert(offsetof(GASMovieClipObject_d5b6a0, buttonEvents) == 0x70, "GASMovieClipObject_d5b6a0::buttonEvents offset");
static_assert(offsetof(GASMovieClipObject_d5b6a0, hasButtonEvent) == 0x72, "GASMovieClipObject_d5b6a0::hasButtonEvent offset");
