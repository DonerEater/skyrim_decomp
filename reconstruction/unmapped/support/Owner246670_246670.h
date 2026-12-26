// Source exposure: mixed (the pinned image listing; bssystem/AsyncArchiveStream_eca6c0.h, bssystem/LocationTree_ed13b0.h and bscore/BSTSmartPointer.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// BSResource::Stream, StreamBase::IncRef, StreamBase::DecRef: from bssystem/AsyncArchiveStream_eca6c0.h, labelled there
// BSResource::Location, Location::CreateStream, BSResource::ErrorCode, ErrorCode::kNone, ErrorCode::kNotExist: from bssystem/LocationTree_ed13b0.h, labelled there
// BSTSmartPointer, BSTSmartPointer::ptr: from bscore/BSTSmartPointer.h, labelled there
// Owner246670, Function246670, Entryec8b10, Functionec8b10, unk00, stream, StreamPointer246670, Exchange, a_entry, a_path, a_location, a_stream, a_from, a_seen, a_offered, held, next, expected, result, seen, opened, current, location: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTSmartPointer.h"
#include "bssystem/AsyncArchiveStream_eca6c0.h"
#include "bssystem/LocationTree_ed13b0.h"

// A counted stream pointer that can be given another stream, also while other threads use it.
struct StreamPointer246670 : public BSTSmartPointer<BSResource::Stream>
{
    // Starts without a stream.
    StreamPointer246670() { ptr = nullptr; }

    // Holds the stream the other pointer holds; the new one is counted before the old one is let go.
    StreamPointer246670& operator=(const StreamPointer246670& a_from)
    {
        if (a_from.ptr != ptr) {
            BSResource::Stream* held = ptr;
            if (a_from.ptr) {
                a_from.ptr->IncRef();
            }
            ptr = a_from.ptr;
            if (held && held->DecRef() == 0) {
                delete held;
            }
        }
        return *this;
    }

    // Holds the given stream; it is counted before the old one is let go.
    StreamPointer246670& operator=(BSResource::Stream* const& a_from)
    {
        if (a_from != ptr) {
            BSResource::Stream* held = ptr;
            BSResource::Stream* next = a_from;
            if (next) {
                next->IncRef();
            }
            ptr = next;
            if (held && held->DecRef() == 0) {
                delete held;
            }
        }
        return *this;
    }

    // Puts the offered stream in the place of the one held here, unless another thread changes this pointer
    // in between. The other pointer receives the stream that was found here. Tells whether the offered one is in.
    bool Exchange(StreamPointer246670& a_seen, const StreamPointer246670& a_offered)
    {
        BSResource::Stream* expected = ptr;
        // Interlocked: the pointer is shared between threads.
        a_seen = static_cast<BSResource::Stream*>(_InterlockedCompareExchangePointer(
            // volatile: the interlocked intrinsics take a volatile pointer
            reinterpret_cast<void* volatile*>(&ptr), a_offered.ptr, expected));
        if (a_seen.ptr == expected) {
            if (expected != a_offered.ptr) {
                if (a_offered.ptr) {
                    a_offered.ptr->IncRef();
                }
                if (expected && expected->DecRef() == 0) {
                    delete expected;
                }
            }
            return true;
        }
        return false;
    }
};
static_assert(sizeof(StreamPointer246670) == 0x8, "StreamPointer246670 size");

// guess: an entry of a resource database, with the stream that is open for it.
struct Entryec8b10
{
    // Not reconstructed here; guess: hands out a stream for the entry and tells whether there was one.
    bool Functionec8b10(BSTSmartPointer<BSResource::Stream>& a_stream);

    std::uint64_t       unk00[4];  // 00
    StreamPointer246670 stream;    // 20
};
static_assert(offsetof(Entryec8b10, stream) == 0x20, "Entryec8b10::stream offset");

// guess: the resource database that keeps the entries.
class Owner246670
{
public:
    // Gives the caller the stream of an entry: the one the entry keeps, else one that is found or opened now
    // and kept in the entry. Returns why there is none otherwise.
    BSResource::ErrorCode Function246670(Entryec8b10* a_entry, const char* a_path, BSResource::Location* a_location,
        StreamPointer246670& a_stream);  // compared: 0x246670
};
