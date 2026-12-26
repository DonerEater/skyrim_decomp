// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; unmapped/fields/FieldLeafab23a0.h; unmapped/leaves/Unkab16c0_ab16c0.h; bshavok/hkArrayUtil.h; unmapped/support/FreeFunction_202480.h; bshavok/LocalPointerArray_1b2b10.h; names of the 2013 linker map (tesv-2013-map) through hkArrayUtil; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_8_o2.cpp:835
// Adapted bodies: Functionc642b0, from src/f4staging/f4blk_1417d0000_8_o2.cpp (0x1417d8de0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Functionc642b0: GUESS(low); the name is our own, the body is adapted from the sibling
// object, output, local, read, result, maxCount, numBytes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Output_c642b0, LocalArray_c642b0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// getSize, source, data, count, capacity, i, value, out: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Object_c642b0, Source_c642b0: GUESS(low); the word is the sibling's, not known as a class of the engine; Unk_05 and Unk_09 are not placed as in that file
// unk08, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09: GUESS(low); names chosen here
// FieldLeafab23a0, Read: GUESS(low); from unmapped/fields/FieldLeafab23a0.h, labelled there
// Unkab16c0, Functionab16c0: GUESS(low); from unmapped/leaves/Unkab16c0_ab16c0.h, labelled there
// hkArrayUtil, _reserveMore: SYMBOLS(tesv-2013-map); from bshavok/hkArrayUtil.h, labelled there
// g_memory20bce00: GUESS(low); from unmapped/support/FreeFunction_202480.h, labelled there
// GetArrayHeap, BlockFree: GUESS(low); from bshavok/LocalPointerArray_1b2b10.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/LocalPointerArray_1b2b10.h"
#include "../../bshavok/hkArrayUtil.h"
#include "../fields/FieldLeafab23a0.h"
#include "../leaves/Unkab16c0_ab16c0.h"
#include "FreeFunction_202480.h"

// What the code uses of LocalArray: data, count and capacity.
struct LocalArray_c642b0
{
    // Returns the element at i.
    void*& operator[](int i)
    {
        return data[i];
    }
    // Returns the count.
    int getSize() const
    {
        return count;
    }

    void**       data;      // 00
    std::int32_t count;     // 08
    std::int32_t capacity;  // 0C
};
static_assert(sizeof(LocalArray_c642b0) == 0x10, "LocalArray_c642b0 size");

// What the code uses of Output: data, count and capacity.
struct Output_c642b0
{
    void**       data;      // 00
    std::int32_t count;     // 08
    std::int32_t capacity;  // 0C
};

// What the code uses of Source: its table up to the last slot that is called.
class Source_c642b0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05(LocalArray_c642b0* out);  // 05
};

// What the code uses of Object: source; the unknown members only keep the places.
class Object_c642b0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void* Unk_09(std::uint64_t value);  // 09

    std::uint64_t  unk08;   // 08
    Source_c642b0* source;  // 10
};

// When object has a source, lets it fill a local array, and for each element whose byte from Read has bit 0 clear appends to output
// what Unk_09 makes of its Functionab16c0 value, growing output when full; then frees the local storage unless capacity is negative.
void Functionc642b0(Object_c642b0* object, Output_c642b0* output);
