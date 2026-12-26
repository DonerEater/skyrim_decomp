// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CategoryPathQuery143e220, FromCatalog, FromCategory, NumberText143e220 and its members, gNumberFormat1af4438, gCatalogId1afa860, gCategoryId1b179b0: GUESS(low) STANDIN; the classes are unknown
// HeapBlock, Result_143e140, Format_143e140, g_initial_143e140: GUESS(low); declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_143e140.h"
#include "ServiceRequest.h"

extern const char gNumberFormat1af4438[];  // data at 0x1af4438
extern const char gCatalogId1afa860[];     // data at 0x1afa860
extern const char gCategoryId1b179b0[];    // data at 0x1b179b0

// Text with room for 31 characters and the terminator in place, enough for any 64-bit number.
class NumberText143e220
{
public:
    NumberText143e220() :
        length(0)
    {
        inlineText[0] = 0;
        heap.Clear();
    }

    NumberText143e220& Format(const char* a_format, ...);  // callee at 0x139deb0, declared only

    // Returns the text: from inside the object when there is no heap block.
    const char* Get() const
    {
        return heap.capacityEnd == heap.begin ? inlineText : heap.begin;
    }

private:
    HeapBlock<char> heap;              // 00
    std::size_t     length;            // 18
    char            inlineText[0x20];  // 20
};
static_assert(sizeof(NumberText143e220) == 0x40, "NumberText143e220 must match the image layout");

// Makes the address that asks for the category paths of a catalog or of one category, with one number as its query argument.
class CategoryPathQuery143e220
{
public:
    Result_143e140 FromCatalog(std::uint64_t a_catalogId);    // compared: 0x143e220
    Result_143e140 FromCategory(std::uint64_t a_categoryId);  // compared: 0x143e310
};
