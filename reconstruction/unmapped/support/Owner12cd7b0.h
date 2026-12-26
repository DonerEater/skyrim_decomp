// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Object12cd7b0, Owner12cd7b0: GUESS(low) STANDIN; only what the listed functions show of an item is known
// objects: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <vector>

// What an item of the vector points at. Its type is not known.
struct Object12cd7b0;

// Holds the vector. What else is in it, and where the vector lies in it, is not known.
struct Owner12cd7b0
{
    std::vector<Object12cd7b0*> objects;
};

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Object12cd7b0*>::_Xlength();  // callee at 0x12ced90

template <>
void* std::_Allocate<16, std::_Default_allocate_traits, 0>(const std::size_t);  // callee at 0x10ec50
