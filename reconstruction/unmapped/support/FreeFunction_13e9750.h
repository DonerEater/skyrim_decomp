// Source exposure: mixed (the pinned image listing; the included JsonFieldExtractors1.h and the headers behind InlineVector127af60.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: written from the pinned image listing; the function and the error reports follow unmapped/support/FreeFunction_13e8b80, the appending follows InlineVector127af60::AddNew (unmapped/buffers/InlineVector127af60.h), both merged.
// Adapted bodies: Function13e9750, ReportFailedArray13e9750 and Items13e9750, from unmapped/support/FreeFunction_13e8b80; Records13e9750, from unmapped/buffers/InlineVector127af60.h (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function13e9750, Convert13e9750, a_reader, a_key, a_convert, a_out, a_quietMissing, a_quietType, a_item, a_state, a_message: GUESS(low)
// Items13e9750, begin, end: GUESS(low) STANDIN; the container of the array items
// Records13e9750, Reserve, EndPlace, EmptyPlace, AppendToHeap, AppendNew, a_size, newCount, item, T, Capacity: GUESS(low) STANDIN; the container of the results
// ReportFailedArray13e9750, a_result, kResultNull13e9750, kFieldMissing13e9750, kFieldInvalid13e9750, kLogLevel13e9750: GUESS(low)
// JsonReadArray_13f1a10, a_doc, a_items: GUESS(low); merged as Function13f1a10 in FreeFunction_13f1a10.h, whose vector type gives its memory back in another way than the image does here
// Back_14044e0, a_records: GUESS(low); merged as FixedVector_Back_14044e0 in FreeFunction_14044e0.h, which cannot be included next to JsonFieldExtractors1.h because both declare the function at 0x13a06d0
// JsonFieldExtractors1, JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, log functions and texts, InlineVector127af60, HookAllocator12655f0, heap, count, items, WRITE_WARNING_LOG: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/InlineVector127af60.h"
#include "../wrappers/JsonFieldExtractors1.h"

// The items of a JSON array: up to Capacity in place, more in the heap block.
template <std::size_t Capacity>
struct Items13e9750 : InlineVector127af60<std::uint64_t, Capacity>
{
    // Starts without items; the place for them is left alone.
    Items13e9750() { this->count = 0; }

    // Forgets the items; the heap block gives its memory back afterwards.
    ~Items13e9750()
    {
        if (!this->heap.empty()) {
            this->heap.clear();
        }
        this->count = 0;
    }

    // The first item, in the heap block when there is one.
    std::uint64_t* begin()
    {
        if (!this->heap.empty()) {
            return this->heap.data();
        }
        return this->items;
    }

    // The end of the items, on the same side as begin.
    std::uint64_t* end()
    {
        if (!this->heap.empty()) {
            return this->heap.data() + this->count;
        }
        return this->items + this->count;
    }
};
static_assert(offsetof(Items13e9750<18>, items) == 0x20, "Items13e9750 items");

// The records that the items of a JSON array are converted to: up to Capacity in place, more in the heap block.
template <class T, std::size_t Capacity>
struct Records13e9750 : InlineVector127af60<T, Capacity>
{
    // Makes room for a_size records.
    void Reserve(std::size_t a_size)
    {
        if (a_size > (!this->heap.empty() ? this->heap.capacity() : Capacity)) {
            this->heap.reserve(a_size);
        }
    }

    // Ends the lives of the records held in place.
    void EndPlace()
    {
        for (std::size_t i = 0; i < this->count; ++i) {
            this->items[i].~T();
        }
    }

    // Moves the records held in place to a heap block for a_size records.
    void EmptyPlace(std::size_t a_size)
    {
        this->heap.reserve(a_size);
        for (std::size_t i = 0; i < this->count; ++i) {
            this->heap.push_back(std::move(this->items[i]));
        }
        EndPlace();
    }

    // Appends a record built from nothing to the heap block. The program has this step as a function of its own for the records of 0x140cb00;
    // it is called there after the move to a heap block only, so AppendNew has the step written out in its first branch.
    void AppendToHeap() { this->heap.emplace_back(); }

    // Appends a record built from nothing and returns it.
    T& AppendNew()
    {
        if (!this->heap.empty()) {
            this->heap.emplace_back();
            this->count = this->heap.size();
            return this->heap.back();
        }
        const std::size_t newCount = this->count + 1;
        if (newCount > Capacity) {
            WRITE_WARNING_LOG(text1acf9f0, text1acf9a0);
            EmptyPlace(newCount);
            AppendToHeap();
            this->count = this->heap.size();
            return this->heap.back();
        }
        T* const item = ::new (static_cast<void*>(&this->items[newCount - 1])) T();
        ++this->count;
        return *item;
    }
};

using Convert13e9750 = void (*)(std::uint64_t a_item, std::uint32_t* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// What reading an array returns when it is null, the error codes left for the caller, and the level of the log lines.
constexpr int kResultNull13e9750 = 34;
constexpr unsigned long long kFieldMissing13e9750 = 0x1000000010001ull;
constexpr unsigned long long kFieldInvalid13e9750 = 0x1000000010002ull;
constexpr int kLogLevel13e9750 = 1;

// Reports that an array could not be read: kResultNull13e9750 means that it was null, any other a_result that it was not there.
inline void ReportFailedArray13e9750(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, int a_result, bool a_quietMissing, bool a_quietType)
{
    if (a_result == kResultNull13e9750) {
        if (!a_quietType) {
            JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01720, a_reader->name, a_key);
            a_reader->errState->code = kFieldInvalid13e9750;
            if (!LogFilter_128c360(gLogChannel_20d5040, kLogLevel13e9750)) {
                if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kLogLevel13e9750) {
                    LogConsole_12d7c70(kLogLevel13e9750, Text_1b01740, a_reader->errBuf->text);
                }
                if (LogSinkEn_128c1a0(kLogLevel13e9750, gLogChannel_20d5040)) {
                    LogSink_12d7cb0(kLogLevel13e9750, Text_1b01740, a_reader->errBuf->text);
                }
            }
        }
    } else if (!a_quietMissing) {
        JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01760, a_reader->name, a_key);
        a_reader->errState->code = kFieldMissing13e9750;
        if (!LogFilter_128c360(gLogChannel_20d5040, kLogLevel13e9750)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kLogLevel13e9750) {
                LogConsole_12d7c70(kLogLevel13e9750, Text_1b01780, a_reader->name, a_key);
            }
            if (LogSinkEn_128c1a0(kLogLevel13e9750, gLogChannel_20d5040)) {
                LogSink_12d7cb0(kLogLevel13e9750, Text_1b01780, a_reader->name, a_key);
            }
        }
    }
}

int JsonReadArray_13f1a10(void* a_doc, const char* a_key, Items13e9750<18>* a_items);  // callee at 0x13f1a10
std::uint32_t* Back_14044e0(Records13e9750<std::uint32_t, 18>* a_records);               // callee at 0x14044e0

bool Function13e9750(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13e9750 a_convert, Records13e9750<std::uint32_t, 18>* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13e9750
