// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers).
// Code origin: reconstruction from the pinned image listing; the start and the end of the buffer follow HeapBlock_126e430 in WideText12fd9f0.h.
// SPDX-License-Identifier: CC0-1.0
// WideText1349950, ResultText1349950, DescribeClient, AppendSeparator, AppendNarrow, AppendText, a_buffer, a_text, a_result: GUESS(low) STANDIN; the original owners are unknown
// ResultText12ddef0, ResultText141de40, Parts12ddef0, Parts141de40, Capacity, Parts, Result: GUESS(low); named after the append method of the text
// result, buffer, kind: GUESS(low); locals
// Client12fc810, Get, Text12fc9e0, Text12fc9f0, Kind12fc9a0, Kind12fc960, a_kind: GUESS(low) STANDIN; the merged declarations of these callees differ, see below
// Text1290e90, Text1290ea0, Text1290ff0, KindName1382270: GUESS(low); the merged declarations return a number, a scene object, an untyped address and a pointer to an unknown object, but the results are used as text here
// g_separator1af2164, g_separator1af2168: GUESS(low); one-character texts
// InlineWideText12ddcc0, WideText134ab00, HeapBlock_126e430, RecordUpdates, NullCheckedLogForwarders, Function141d960, Function12f75d0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/InlineWideText12ddcc0.h"
#include "../../leaves/RecordUpdates.h"
#include "../wrappers/NullCheckedLogForwarders.h"
#include "FreeFunction_12f75d0.h"
#include "FreeFunction_141d960.h"
#include "WideText134ab00.h"

// Helpers of the two result texts; only the append method uses them, so they are not defined here.
struct Parts12ddef0;
struct Parts141de40;

// Wide text that starts empty and frees its heap block at the end. The merged class has the steps for the text but neither of these two.
class WideText1349950 : public WideText134ab00
{
public:
    // Starts empty.
    WideText1349950()
    {
        heapBegin = nullptr;
        heapEnd = nullptr;
        heapCapacityEnd = nullptr;
        Clear();
    }

    // Frees the heap block, if the text needed one.
    ~WideText1349950()
    {
        if (heapBegin) {
            HeapBlock_126e430::Release(heapBegin);
        }
    }

    // guess: describes the running program, as six fields with a separator between them; the fifth can have a second part.
    template <class Result>
    static Result DescribeClient();  // compared: 0x1349950, 0x141c5b0
};

static_assert(sizeof(WideText1349950) == 0x150, "WideText1349950 size");

// A result text that starts empty.
template <std::size_t Capacity, class Parts>
class ResultText1349950 : public InlineWideText12ddcc0<Capacity, Parts>
{
public:
    // Starts empty.
    ResultText1349950()
    {
        this->length = 0;
        this->inlineText[0] = 0;
        this->heap.clear();
    }

    // Appends a separator of the program's read-only data.
    void AppendSeparator(const wchar_t* a_text) { this->Append(a_text, RecordUpdates::CountWideCharacters_128ebf0(a_text)); }

    // Appends a narrow text; a_buffer holds it while it is converted.
    void AppendNarrow(WideText1349950& a_buffer, const char* a_text)
    {
        a_buffer.AssignMultibyte(a_text, RecordUpdates::CountCharacters_128eb90(a_text) + 1);
        AppendText(this, a_buffer.Data());
    }
};

using ResultText12ddef0 = ResultText1349950<0xfcf, Parts12ddef0>;
using ResultText141de40 = ResultText1349950<0x95, Parts141de40>;
static_assert(sizeof(ResultText12ddef0) == 0x1fc0, "ResultText12ddef0 size");
static_assert(sizeof(ResultText141de40) == 0x150, "ResultText141de40 size");

// Appends a whole text. The merged declarations of these two functions name the wide text as bytes.
inline void AppendText(ResultText12ddef0* a_result, const wchar_t* a_text)
{
    NullCheckedLogForwarders::Wrap134a850(a_result, reinterpret_cast<const char*>(a_text));
}

// The same for the shorter result.
inline void AppendText(ResultText141de40* a_result, const wchar_t* a_text)
{
    Function141d960(a_result, reinterpret_cast<const char*>(a_text));
}

// guess: what the library knows about the running program. Declared here because the merged State12fd0f0 for the result of 0x12fc810
// has none of these methods, and the merged owners of the methods are unrelated classes.
class Client12fc810
{
public:
    static Client12fc810* Get();        // callee at 0x12fc810, declared only

    const char* Text12fc9e0();          // callee at 0x12fc9e0, declared only
    const char* Text12fc9f0();          // callee at 0x12fc9f0, declared only
    std::uint32_t Kind12fc9a0() const;  // callee at 0x12fc9a0, declared only
    int Kind12fc960() const;            // callee at 0x12fc960, declared only
};

const char* Text1290e90();                          // callee at 0x1290e90, declared only
const char* Text1290ea0();                          // callee at 0x1290ea0, declared only
const wchar_t* Text1290ff0();                       // callee at 0x1290ff0, declared only
const char* KindName1382270(std::uint32_t a_kind);  // callee at 0x1382270, declared only

extern const wchar_t g_separator1af2164[];
extern const wchar_t g_separator1af2168[];
