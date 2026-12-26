// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd6fef0 NumberTextd6fef0::NumberTextd6fef0
// CI hash: 0xd6fef0 ??0NumberTextd6fef0@@QEAA@PEAXK@Z
// 0xd700e0 NumberTextd6fef0::NumberTextd6fef0
// CI hash: 0xd700e0 ??0NumberTextd6fef0@@QEAA@I@Z
// 0xd701e0 NumberTextd6fef0::NumberTextd6fef0
// CI hash: 0xd701e0 ??0NumberTextd6fef0@@QEAA@K@Z
// 0xd6fd70 NumberTextd6fef0::NumberTextd6fef0
// CI hash: 0xd6fd70 ??0NumberTextd6fef0@@QEAA@PEAXH@Z
// 0xd6fe70 NumberTextd6fef0::NumberTextd6fef0
// CI hash: 0xd6fe70 ??0NumberTextd6fef0@@QEAA@PEAXJ@Z
// 0xd70060 NumberTextd6fef0::NumberTextd6fef0
// CI hash: 0xd70060 ??0NumberTextd6fef0@@QEAA@H@Z
// 0xd70160 NumberTextd6fef0::NumberTextd6fef0
// CI hash: 0xd70160 ??0NumberTextd6fef0@@QEAA@J@Z
// 0xd702d0 NumberTextd6fef0::NumberTextd6fef0
// CI hash: 0xd702d0 ??0NumberTextd6fef0@@QEAA@_K@Z
// Adapted bodies: none.
#include "NumberTextd6fef0_d6fef0.h"

// A number as part of a larger text. The empty text starts at the end of the buffer.
NumberTextd6fef0::NumberTextd6fef0(void* a_owner, unsigned long a_value) :
    TextPartd6fef0(a_owner), base(kDefaultBase), isSigned(false), isLong(false), value(a_value)
{
    text = &buffer[sizeof(buffer) - 1];
    *text = 0;
}

// A number that stands on its own.
NumberTextd6fef0::NumberTextd6fef0(unsigned int a_value) :
    TextPartd6fef0(nullptr), base(kDefaultBase), isSigned(false), isLong(false), value(a_value)
{
    text = &buffer[sizeof(buffer) - 1];
    *text = 0;
}

// The same for the other unsigned type of this size.
NumberTextd6fef0::NumberTextd6fef0(unsigned long a_value) :
    TextPartd6fef0(nullptr), base(kDefaultBase), isSigned(false), isLong(false), value(a_value)
{
    text = &buffer[sizeof(buffer) - 1];
    *text = 0;
}

// A signed number as part of a larger text.
NumberTextd6fef0::NumberTextd6fef0(void* a_owner, int a_value) :
    TextPartd6fef0(a_owner), base(kDefaultBase), isSigned(true), isLong(false), value(a_value)
{
    text = &buffer[sizeof(buffer) - 1];
    *text = 0;
}

// The same for the other signed type of this size.
NumberTextd6fef0::NumberTextd6fef0(void* a_owner, long a_value) :
    TextPartd6fef0(a_owner), base(kDefaultBase), isSigned(true), isLong(false), value(a_value)
{
    text = &buffer[sizeof(buffer) - 1];
    *text = 0;
}

// A signed number that stands on its own.
NumberTextd6fef0::NumberTextd6fef0(int a_value) :
    TextPartd6fef0(nullptr), base(kDefaultBase), isSigned(true), isLong(false), value(a_value)
{
    text = &buffer[sizeof(buffer) - 1];
    *text = 0;
}

// The same for the other signed type of this size.
NumberTextd6fef0::NumberTextd6fef0(long a_value) :
    TextPartd6fef0(nullptr), base(kDefaultBase), isSigned(true), isLong(false), value(a_value)
{
    text = &buffer[sizeof(buffer) - 1];
    *text = 0;
}

// An unsigned number of 64 bits that stands on its own.
NumberTextd6fef0::NumberTextd6fef0(std::uint64_t a_value) :
    TextPartd6fef0(nullptr), base(kDefaultBase), isSigned(false), isLong(true), value(a_value)
{
    text = &buffer[sizeof(buffer) - 1];
    *text = 0;
}
