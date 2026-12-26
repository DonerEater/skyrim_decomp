// Source exposure: binary-analysis (the pinned image listing; the source of 0x12b3030 on main).
// Code origin: copied from 0x12b3030 (std/StdMap12b3030), one more explicit instantiation of the compiler's standard header template; here the key is an 8-byte id and the value a std::shared_ptr, there both are stand-in structs, and only the compared member is instantiated.
// SPDX-License-Identifier: CC0-1.0
// StdMap1303010, StdMap1303010::Map, StdMap1303010::Tree, Owned1303010: GUESS(low)
#pragma once

#include <cstdint>
#include <map>
#include <memory>

// The class behind the shared pointers is not known; this code only holds them.
struct Owned1303010;

// Only short names for the map and the tree under it; the struct holds no data. guess: the key is an id and the value is a shared pointer.
struct StdMap1303010
{
    using Map = std::map<std::uint64_t, std::shared_ptr<Owned1303010>>;
    using Tree = Map::_Mybase;
};
