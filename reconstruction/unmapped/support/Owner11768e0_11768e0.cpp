// Source exposure: mixed (the pinned image listing; unmapped/support/Owner246670_246670.h, bssystem/LocationTree_ed13b0.h and bscore/BSTSmartPointer.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from repository unit 0x246670 (guess: the same code compiled for another resource database), with this unit's names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11768e0 Owner11768e0::Function11768e0
// CI hash: 0x11768e0 ?Function11768e0@Owner11768e0@@QEAA?AW4ErrorCode@BSResource@@PEAUEntryec8b10@@PEBDPEAVLocation@3@AEAUStreamPointer246670@@@Z
// Adapted bodies: Owner11768e0::Function11768e0, from repository unit 0x246670
#include "Owner11768e0_11768e0.h"

// Gives the caller the stream of an entry: the one the entry keeps, else one that is found or opened now
// and kept in the entry. Returns why there is none otherwise.
BSResource::ErrorCode Owner11768e0::Function11768e0(Entryec8b10* a_entry, const char* a_path, BSResource::Location* a_location,
    StreamPointer246670& a_stream)
{
    BSResource::ErrorCode result = BSResource::ErrorCode::kNotExist;
    StreamPointer246670 seen;
    StreamPointer246670 opened;
    StreamPointer246670 current;
    current = a_entry->stream.ptr;

    for (;;) {
        if (a_entry->stream.Exchange(seen, current) && current.ptr) {
            a_stream = current;
            result = BSResource::ErrorCode::kNone;
            break;
        }
        if (seen.ptr) {
            // Another thread was faster: its stream is the one to use.
            a_stream = seen;
            result = BSResource::ErrorCode::kNone;
            break;
        }
        if (opened.ptr) {
            continue;
        }
        if (a_entry->Functionec8b10(opened)) {
            current = opened.ptr;
            continue;
        }
        if (!a_location) {
            break;
        }
        BSResource::Location* location = nullptr;
        result = a_location->CreateStream(a_path, opened, location, false);
        if (result != BSResource::ErrorCode::kNone) {
            break;
        }
        current = opened.ptr;
    }
    return result;
}
