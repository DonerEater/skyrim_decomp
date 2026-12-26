// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged Owner17a9640.h.
// SPDX-License-Identifier: CC0-1.0
// Allocator9a650, Size9a650, Array9a650, ArrayB9a650, Owner322ffc0, g_owner322ffc0, unk00, unk08, unk18, unk30: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// The storage of a list.
class Allocator9a650
{
public:
    Allocator9a650();   // callee at 0xce0cb0, declared only
    ~Allocator9a650();  // callee at 0xce0f30, declared only

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
};

// The number of elements.
class Size9a650
{
public:
    Size9a650();   // callee at 0xce0970, declared only
    ~Size9a650();  // callee at 0xce0ca0, declared only

    std::uint32_t unk00;  // 00
};

// A list. The first two and the third are destroyed by different functions, so (guess) they hold different elements.
class Array9a650 : public Allocator9a650, public Size9a650
{
public:
    ~Array9a650();  // callee at 0x62bbc0, declared only
};

class ArrayB9a650 : public Allocator9a650, public Size9a650
{
public:
    ~ArrayB9a650();  // callee at 0x1c6510, declared only
};

struct Owner322ffc0
{
    Array9a650  unk00;  // 00
    Array9a650  unk18;  // 18
    ArrayB9a650 unk30;  // 30
};
static_assert(sizeof(Owner322ffc0) == 0x48, "Owner322ffc0 size");

extern Owner322ffc0 g_owner322ffc0;  // data at 0x322ffc0
