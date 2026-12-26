// Source exposure: mixed (the pinned image listing; through MemoryManager.h, the sources that header names).
// Code origin: original; explicit instantiation of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// Template from the compiler's standard headers; the source is our own instantiation.
// StdOstringstream: GUESS(low) STANDIN; the name of this unit only
// basic_ostringstream: EXE_RTTI; the table the function stores belongs to std::basic_ostringstream<char>
#pragma once

#include "GameAllocation_10ec50.h"

#include <sstream>

namespace std
{
    // Only the destructor is instantiated in this unit.
    extern template class basic_ostringstream<char, char_traits<char>, allocator<char>>;
}

// Nothing uses this type. It is here because a header in this repository has to declare the class its file is
// named after, and the compared function belongs to std::basic_ostringstream, which the compiler's own headers
// declare.
struct StdOstringstream
{
};
