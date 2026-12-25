// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base1358e80, Base1358e80::~Base1358e80, Object1358e80, Destroy1358e80, a_object: GUESS(low) STANDIN
// unk0000, buffers, unk5F20, first, unk5F58, second: GUESS(low)
// Owner126ee30, Obj126df90, Obj126dfc0: GUESS(low); declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj126df90.h"
#include "Obj126dfc0.h"
#include "Owner126ee30_126ee30.h"

// The first and largest part; only its destructor is used here.
struct Base1358e80
{
    ~Base1358e80();  // callee at 0x1354440

    std::uint8_t unk0000[0x59A8];  // 0000
};

// Three members with destructors of their own follow the base. The destructor is the compiler's own.
struct Object1358e80 : Base1358e80
{
    Owner126ee30 buffers;          // 59A8
    std::uint8_t unk5F20[0x30];    // 5F20
    Obj126df90   first;            // 5F50
    std::uint8_t unk5F58[0x43F8];  // 5F58
    Obj126dfc0   second;           // A350
};

// Destroys the object in place, if there is one.
void Destroy1358e80(Object1358e80* a_object);  // compared: 0x1358e80
