// Source exposure: mixed (the pinned image listing; the included merged headers took function boundaries from CrashLogger's PDB).
// Code origin: the class and its constructor from a wide text follow InlineText_12dc0e0 in the merged unmapped/support/InlineText_12dc0e0.h, the move constructor follows the merged unmapped/buffers/InlineText130c6e0.h, and AssignMultibyte is declared as in the merged WideText13d6de0.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructor from a wide text with its logging block, from InlineText_12dc0e0 (reconstruction/unmapped/support/InlineText_12dc0e0.h); the move constructor with Clear and HasHeap, from reconstruction/unmapped/buffers/InlineText130c6e0.h
// WideText13d6510, InlineWideText13d6510, AppendMultibyte, AssignMultibyte, Append, Get, Clear, HasHeap, inHeap, heap, length, inlineText, a_text, a_count, a_other, kWarning, other: GUESS(low) STANDIN; the text type of unk003B8 in ServiceRequest.h, with the functions that build one
// Service13d6510, Services13d6510, Slot00, Slot01, unk000, address: GUESS(low) STANDIN; what the first argument is made of is a guess
// MakeAddress13d6510, a_services, a_index, a_path: GUESS(low); the constructor at 0x13d39a0 keeps the result as the address of a request
// InlineText, HookAllocator12655f0: GUESS(low) STANDIN; declared and labelled in the included headers
// RecordUpdates, Owner128c340, Obj12586a0, Obj12586e0, Function128c360, Function128c380, Function128c1a0, gLogChannel_20d5024, Text_1acd380, Text_1acd328: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "../../std/HookAllocator12655f0.h"
#include "ServiceRequest.h"

// The logging functions, from the units that define them. The C declarations of the same functions in
// NullCheckedLogForwarders.h are taken as unable to throw, and the exception data here covers the logging calls.
#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12586a0.h"
#include "Obj12586e0.h"

// Wide text with room for 1999 characters in place; longer text moves to the heap block. The merged texts with this layout
// (InlineText in ServiceRequest.h, InlineText_12dc0e0 and InlineWideText12ddcc0) have no move, and the last one has no constructor;
// InlineText130c6e0 has one, but holds narrow characters.
class InlineWideText13d6510
{
public:
    static constexpr std::size_t kInlineCapacity = 0x7cf;

    // Starts empty.
    InlineWideText13d6510() { Clear(); }

    // Starts empty, then copies a_text. A null text is reported in the log and leaves the object empty.
    explicit InlineWideText13d6510(const wchar_t* a_text)
    {
        constexpr int kWarning = 3;

        Clear();
        if (a_text == nullptr) {
            if (!Function128c360(gLogChannel_20d5024, kWarning)) {
                if (Function128c380() &&
                    static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= kWarning) {
                    Obj12586a0::Function12586a0(kWarning, Text_1acd380, Text_1acd328);
                }
                if (Function128c1a0(kWarning, gLogChannel_20d5024)) {
                    Obj12586e0::Function12586e0(kWarning, Text_1acd380, Text_1acd328);
                }
            }
            return;
        }
        Append(a_text, RecordUpdates::CountWideCharacters_128ebf0(a_text));
    }

    // Takes over the heap block of a_other, or copies its text when there is none, and leaves a_other empty.
    // noexcept: the exception data of 0x13d6510 has a terminate state for this constructor around the call that copies the text.
    InlineWideText13d6510(InlineWideText13d6510&& a_other) noexcept
    {
        Clear();
        if (a_other.HasHeap()) {
            heap = std::move(a_other.heap);
            length = a_other.length;
        } else {
            Append(a_other.Get(), a_other.length);
        }
        a_other.Clear();
    }

    // Empties the text and keeps the heap block.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    // Appends a_count characters.
    void Append(const wchar_t* a_text, std::size_t a_count);  // callee at 0x13d50f0

    // Tells whether the text lives in the heap block.
    bool HasHeap() const { return heap.capacity() > 0; }

    // Returns the text: from the heap block when there is one, from inside the object otherwise.
    const wchar_t* Get() const
    {
        const bool inHeap = HasHeap();
        return inHeap ? heap.data() : inlineText;
    }

    std::vector<wchar_t, HookAllocator12655f0<wchar_t>> heap;                             // 000
    std::size_t                                         length;                           // 018
    wchar_t                                             inlineText[kInlineCapacity + 1];  // 020
};
static_assert(offsetof(InlineWideText13d6510, length) == 0x18, "InlineWideText13d6510::length");
static_assert(sizeof(InlineWideText13d6510) == 0xFC0, "InlineWideText13d6510 size");

// The same text, which can also be built from multibyte text. guess: a class of its own; the exception data destroys the two
// through different functions, at 0x13d3c10 and at 0x13d3c60.
class WideText13d6510 : public InlineWideText13d6510
{
public:
    // Starts as a copy of a wide text.
    explicit WideText13d6510(const wchar_t* a_text) : InlineWideText13d6510(a_text) {}

    // Starts as a converted copy of a multibyte text. The separate copy of this constructor, at 0x13d3610, is compared in the
    // merged FreeFunction_13d3610.cpp.
    explicit WideText13d6510(const char* a_text)
    {
        AssignMultibyte(a_text, RecordUpdates::CountCharacters_128eb90(a_text) + 1);
    }

    WideText13d6510(WideText13d6510&& a_other) = default;

    // Replaces the text with a_count bytes of multibyte text.
    void AssignMultibyte(const char* a_text, std::size_t a_count);  // callee at 0x13d6de0

    // Converts a multibyte text and appends it.
    void AppendMultibyte(const char* a_text)
    {
        const WideText13d6510 other(a_text);
        Append(other.Get(), other.length);
    }
};
static_assert(sizeof(WideText13d6510) == 0xFC0, "WideText13d6510 size");

// One service, in part. guess: a server that requests go to.
struct Service13d6510
{
    std::uint8_t                unk000[0x220];  // 000
    InlineText<wchar_t, 0x7D0> address;        // 220, the start of the address; the room in place is a guess
};
static_assert(offsetof(Service13d6510, address) == 0x220, "Service13d6510::address offset");

// Presumably knows the services by a number.
class Services13d6510
{
public:
    virtual void Slot00();
    virtual Service13d6510* Slot01(std::uint32_t a_index);  // 01, presumably returns one service
};

// Returns the address of a service with a_path appended, or a_path alone when there are no services.
WideText13d6510 MakeAddress13d6510(Services13d6510* a_services, std::uint32_t a_index, const char* a_path);  // compared: 0x13d6510
