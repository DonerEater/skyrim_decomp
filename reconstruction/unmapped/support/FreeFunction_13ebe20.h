// Source exposure: mixed (this project's unit unmapped/support/FreeFunction_13e9ed0; the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; declarations from reconstruction/unmapped/support/FreeFunction_14261c0.h, reconstruction/unmapped/support/ServiceRequest.h, reconstruction/unmapped/wrappers/JsonFieldExtractors1.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: the body adapted from 0x13e9ed0 (this project's unit unmapped/support/FreeFunction_13e9ed0); changed: placeholder names and a record of 0xED0 bytes with a uint8_t member. The error reporting is this project's own, first written for 0x13e8e70; the rest is written from the pinned image listing.
// Adapted bodies: the body, from unmapped/support/FreeFunction_13e9ed0.cpp, and the error reporting, first written for 0x13e8e70 (both this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function13ebe20, Records13ebe20, Items13ebe20, HookAllocator13ebe20, Convert13ebe20, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record13ebe20, Fields13ebe20, Block13ebe20, fields: GUESS(low) STANDIN; the split into members and their names are guesses
// kFieldMissing13ebe20, kFieldInvalid13ebe20: GUESS(low); named as in unmapped/support/FreeFunction_13e9750.h
// unk00, unk000, unk028, unk050, unk058, unk059, unk08, unk10, unk158, unk18, unk180, unk1B8, unk1E0, unk20, unk2D8, unk300, unk3F8, unk420, unk518, unk520, unk524, unk526, unk527, unk528, unk550, unk570, unk598, unk5D0, unk5F8, unk660, unk661, unk6B0, unk6B1, unk6B8, unk6C0, unk6C8, unk6D0, unk6D1, unk6E0, unk6E1, unk6E8, unk6F0, unk6F8, unk700, unk708, unk888, unk890, unk898, unk8A0, unk8A8, unkE98, unkEA0, unkEA8, unkEB0, unkEB8, unkEC0, unkEC8: GUESS(low)
// JsonReadArray_13f1f30, Reallocate_1403b40, Grow_13f6410, LengthError_1404320: GUESS(low)
// HeapBlock, gGlobalAllocFn, gGlobalFreeFn, Size, capacityEnd, end, text, JsonFieldExtractors1JsonErrorBuf, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonReader, JsonFormatErr_13a06d0, LogConsoleEn_128c380, LogConsole_12d7c70, LogFilter_128c360, LogSinkEn_128c1a0, LogSink_12d7cb0, LogVerbosity_128c340, Text_1b01720, Text_1b01740, Text_1b01760, Text_1b01780, code, doc, errBuf, errState, gLogChannel_20d5040, name: from the 3 headers that the exposure line names, labelled there
// rebind, other, deallocate, a_count, a_memory, a_records, a_where, a_doc, a_key, a_items, a_reader, a_convert, a_out, a_quietMissing, a_quietType, items, item: GUESS(low); names chosen here
// a_item, a_message, a_state, result: GUESS(low); names chosen here
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <vector>
#include "FreeFunction_14261c0.h"
#include "ServiceRequest.h"
#include "../wrappers/JsonFieldExtractors1.h"

// Four numbers and a byte that stand together at several places of Fields13ebe20; the grouping is a guess.
struct Block13ebe20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t  unk20;  // 20
};

// What the reader reports when a field is missing and when it cannot be read.
constexpr std::uint64_t kFieldMissing13ebe20 = 0x1000000010001;
constexpr std::uint64_t kFieldInvalid13ebe20 = 0x1000000010002;

// The fields of one record. The split into members and their names are guesses; what they hold is not known.
struct Fields13ebe20
{
    // Sets the fields of a new record.
    Fields13ebe20();  // callee at 0x134d980

    Block13ebe20  unk000;  // 000
    std::uint8_t  unk028[0x28];  // 028
    std::uint64_t unk050;  // 050
    std::uint8_t  unk058;  // 058
    std::uint8_t  unk059[0xFF];  // 059
    Block13ebe20  unk158;  // 158
    std::uint8_t  unk180[0x38];  // 180
    Block13ebe20  unk1B8;  // 1B8
    std::uint8_t  unk1E0[0xF8];  // 1E0
    Block13ebe20  unk2D8;  // 2D8
    std::uint8_t  unk300[0xF8];  // 300
    Block13ebe20  unk3F8;  // 3F8
    std::uint8_t  unk420[0xF8];  // 420
    std::uint64_t unk518;  // 518
    std::uint32_t unk520;  // 520
    std::uint16_t unk524;  // 524
    std::uint8_t  unk526;  // 526
    std::uint8_t  unk527[0x1];  // 527
    Block13ebe20  unk528;  // 528
    std::uint8_t  unk550[0x20];  // 550
    Block13ebe20  unk570;  // 570
    std::uint8_t  unk598[0x38];  // 598
    Block13ebe20  unk5D0;  // 5D0
    std::uint8_t  unk5F8[0x68];  // 5F8
    std::uint8_t  unk660;  // 660
    std::uint8_t  unk661[0x4F];  // 661
    std::uint8_t  unk6B0;  // 6B0
    std::uint8_t  unk6B1[0x7];  // 6B1
    std::uint64_t unk6B8;  // 6B8
    std::uint64_t unk6C0;  // 6C0
    std::uint8_t  unk6C8[0x8];  // 6C8
    std::uint8_t  unk6D0;  // 6D0
    std::uint8_t  unk6D1[0xF];  // 6D1
    std::uint8_t  unk6E0;  // 6E0
    std::uint8_t  unk6E1[0x7];  // 6E1
    std::uint64_t unk6E8;  // 6E8
    std::uint64_t unk6F0;  // 6F0
    std::uint64_t unk6F8;  // 6F8
    std::uint64_t unk700;  // 700
    std::uint8_t  unk708[0x180];  // 708
    std::uint64_t unk888;  // 888
    std::uint64_t unk890;  // 890
    std::uint64_t unk898;  // 898
    std::uint64_t unk8A0;  // 8A0
    std::uint8_t  unk8A8[0x5F0];  // 8A8
    std::uint64_t unkE98;  // E98
    std::uint64_t unkEA0;  // EA0
    std::uint64_t unkEA8;  // EA8
    std::uint64_t unkEB0;  // EB0
    std::uint64_t unkEB8;  // EB8
    std::uint64_t unkEC0;  // EC0
    std::uint64_t unkEC8;  // EC8
};
static_assert(sizeof(Fields13ebe20) == 0xED0, "Fields13ebe20 size");

// The record one array item is converted to.
struct Record13ebe20
{
    Fields13ebe20 fields;  // 000
};
static_assert(sizeof(Record13ebe20) == 0xED0, "Record13ebe20 size");

struct Records13ebe20;

// Stops with an error when the asked record count cannot be held. It does not come back: another unit of
// this project declares the same callee as the length error of the standard vector.
[[noreturn]] void LengthError_1404320();

// Moves the records into a block with room for a_count of them.
void Reallocate_1403b40(Records13ebe20* a_records, std::size_t a_count);

// Grows the block and adds an empty record at a_where.
void Grow_13f6410(Records13ebe20* a_records, Record13ebe20* a_where);

// The converted records.
struct Records13ebe20
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record13ebe20);

    // Makes room for a_count records.
    inline void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_1404320();
            }
            Reallocate_1403b40(this, a_count);
        }
    }

    // Adds an empty record at the end.
    inline void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            ::new (static_cast<void*>(heap.end)) Record13ebe20();
            ++heap.end;
        } else {
            Grow_13f6410(this, heap.end);
        }
    }

    // Gives the last record.
    inline Record13ebe20* Back()
    { return heap.end - 1; }

    HeapBlock<Record13ebe20> heap;  // 00
};

// Converts one array item into a record and reports a failure in the state.
using Convert13ebe20 = void (*)(std::uint64_t a_item, Record13ebe20* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// An allocator that gives memory back through the global hooks when both are set.
template <class T>
struct HookAllocator13ebe20 : std::allocator<T>
{
    template <class U>
    struct rebind
    {
        using other = HookAllocator13ebe20<U>;
    };

    // Makes an allocator; it holds no state.
    HookAllocator13ebe20() = default;

    // Makes an allocator from one for another type.
    template <class U>
    inline HookAllocator13ebe20(const HookAllocator13ebe20<U>&)
    {}

    // Frees a block through the global hooks.
    // NOTE: original frees only when both the allocation and the free hook are set, so a block stays allocated when
    // either is missing; the two are a pair, which is the likely reason.
    inline void deallocate(T* a_memory, std::size_t)
    {
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_memory);
        }
    }
};

// The items of a JSON array.
struct Items13ebe20 : std::vector<std::uint64_t, HookAllocator13ebe20<std::uint64_t>>
{
};

// Reads the items of the named array; zero means success.
int JsonReadArray_13f1f30(void* a_doc, const char* a_key, Items13ebe20* a_items);

// Reads a named array and converts each item into a new record.
bool Function13ebe20(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13ebe20 a_convert, Records13ebe20* a_out, bool a_quietMissing, bool a_quietType);
