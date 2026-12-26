// Source exposure: mixed (the pinned image listing; unmapped/support/Owner246670_246670.h, bssystem/LocationTree_ed13b0.h and bscore/BSTSmartPointer.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from repository unit 0x246670 (guess: the same code compiled for another resource database), with this unit's names.
// Entryec8b10, Functionec8b10, stream, StreamPointer246670, Exchange: from unmapped/support/Owner246670_246670.h, labelled there
// BSResource::Location, Location::CreateStream, BSResource::ErrorCode, ErrorCode::kNone, ErrorCode::kNotExist: from bssystem/LocationTree_ed13b0.h, labelled there
// BSTSmartPointer::ptr: from bscore/BSTSmartPointer.h, labelled there
// Owner11768e0, Function11768e0, a_entry, a_path, a_location, a_stream, result, seen, opened, current, location: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include "Owner246670_246670.h"
#include "bscore/BSTSmartPointer.h"
#include "bssystem/LocationTree_ed13b0.h"

// guess: the resource database that keeps the entries.
class Owner11768e0
{
public:
    // Gives the caller the stream of an entry: the one the entry keeps, else one that is found or opened now
    // and kept in the entry. Returns why there is none otherwise.
    BSResource::ErrorCode Function11768e0(Entryec8b10* a_entry, const char* a_path, BSResource::Location* a_location,
        StreamPointer246670& a_stream);  // compared: 0x11768e0
};
