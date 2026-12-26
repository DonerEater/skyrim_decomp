// Source exposure: mixed (the pinned image listing; through MemoryManager.h, the sources that header names).
// Code origin: original; explicit instantiation of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// Template from the compiler's standard headers; the source is our own instantiation.
// ListItem11cc90, ListItem11eff0, ListItem12c5c0, ListItem13edd0, ListItem5acd00: GUESS(low) STANDIN; the element types are unknown, only that an element has 8 bytes and is copied as raw memory, as a pointer is
#pragma once

#include "GameAllocation_10ec50.h"

#include <vector>

// What the elements point to. Every list has a copy constructor of its own in the image, so the types differ.
struct ListItem11cc90;  // the lists of 0x1604760, 0x16048b0 and 0x1604920
struct ListItem11eff0;  // the list at 0x110 of the record that 0x11e4b0 copies
struct ListItem12c5c0;  // the list that 0x15e73b0 copies
struct ListItem13edd0;  // the list at 0x28 of the record of std/VectorRecord13ce10.h
struct ListItem5acd00;  // the list that 0x5ab8f0 copies

// Nothing uses this type. It is here because a header in this repository has to declare the class its file is
// named after, and the compared functions belong to std::vector, which the compiler's own headers declare.
struct StdVectorCopy
{
};
