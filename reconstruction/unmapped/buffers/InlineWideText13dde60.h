// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the headers NullCheckedLogForwarders.h, GuardedLogEmitters3.h and GuardedLogEmitters4.h).
// Code origin: written from the pinned image listing; Append and the helper structs follow the merged unmapped/buffers/InlineWideText12ddcc0.h and InlineWideText12ddcc0.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// InlineWideText13dde60, Append, a_text, a_count, heapSize, oldLength, newLength, room, Capacity, Parts: GUESS(low) STANDIN; the text classes are not identified
// Parts13dde60, Parts141de40, Parts14640a0, CheckRoom, Copier, a_fits, a_message: GUESS(low) STANDIN; named after addresses
// TextCapacity, heap, inlineText, length: GUESS(low); members of the included InlineWideText12ddcc0, labelled there
// Adapted bodies: Append from the merged unmapped/buffers/InlineWideText12ddcc0.h, without its warning when the text moves to the heap; the CheckRoom helpers from InlineWideText12ddcc0.cpp (this project, CC0-1.0).
#pragma once

#include "../wrappers/GuardedLogEmitters3.h"
#include "../wrappers/GuardedLogEmitters4.h"
#include "CheckedCopy13deac0.h"
#include "CheckedCopy1421070.h"
#include "CheckedCopy146e6c0.h"
#include "InlineWideText12ddcc0.h"

// The helpers of each text type, named after the address of its append method.
struct Parts13dde60
{
    using Copier = CheckedCopy13deac0;
    // Presumably warns when the added characters do not fit.
    static void CheckRoom(void* a_text, bool a_fits, const char* a_message) { GuardedLogEmitters3::Wrap13de030(a_text, a_fits, a_message); }
};

struct Parts141de40
{
    using Copier = CheckedCopy1421070;
    // Presumably warns when the added characters do not fit.
    static void CheckRoom(void* a_text, bool a_fits, const char* a_message) { GuardedLogEmitters4::Wrap141e110(a_text, a_fits, a_message); }
};

struct Parts14640a0
{
    using Copier = CheckedCopy146e6c0;
    // Presumably warns when the added characters do not fit.
    static void CheckRoom(void* a_text, bool a_fits, const char* a_message) { GuardedLogEmitters4::Wrap1464690(a_text, a_fits, a_message); }
};

// Text of 16-bit characters as in the merged class, but it moves to the heap block without a warning.
// Parts names the two helpers a text type calls: CheckRoom, and Copier, which some types share.
template <std::size_t Capacity, class Parts>
class InlineWideText13dde60 : public InlineWideText12ddcc0<Capacity, Parts>
{
public:
    using InlineWideText12ddcc0<Capacity, Parts>::TextCapacity;
    using InlineWideText12ddcc0<Capacity, Parts>::heap;
    using InlineWideText12ddcc0<Capacity, Parts>::inlineText;
    using InlineWideText12ddcc0<Capacity, Parts>::length;

    // Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
    // Warns when there is a count without a text.
    void Append(const wchar_t* a_text, std::size_t a_count)
    {
        if (a_text) {
            if (a_count == 0) {
                return;
            }
            const std::size_t heapSize = heap.capacity();
            const std::size_t oldLength = length;
            const std::size_t newLength = oldLength + a_count;
            if (heapSize == 0 && newLength <= Capacity) {
                Parts::CheckRoom(this, newLength <= Capacity, InlineTextShared::text1acd350);
                std::size_t room = TextCapacity() - length;
                if (a_count < room) {
                    room = a_count;
                }
                Parts::Copier::Copy(inlineText + length, room * sizeof(wchar_t), a_text, room * sizeof(wchar_t));
                length += room;
                inlineText[length] = 0;
                return;
            }

            heap.resize(newLength + 1);
            if (heapSize == 0) {
                Parts::Copier::Copy(heap.data(), heap.capacity() * sizeof(wchar_t), inlineText, oldLength * sizeof(wchar_t));
                inlineText[0] = 0;
            }
            Parts::Copier::Copy(heap.data() + oldLength, (heap.capacity() - oldLength) * sizeof(wchar_t), a_text, a_count * sizeof(wchar_t));
            heap[newLength] = 0;
            // The sum is written out again; with newLength the compiler keeps one more value for the whole function.
            length = oldLength + a_count;
        } else if (a_count) {
            WRITE_WARNING_LOG(Text_1acd380, Text_1acd328);
        }
    }
};
