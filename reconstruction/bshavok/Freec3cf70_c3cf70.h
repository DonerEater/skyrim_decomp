// Source exposure: mixed (the sibling reconstruction for the body shape; declarations of the included merged headers; declarations from reconstruction/bshavok/Owneraa5f90.h, reconstruction/bshavok/hkStaticClassNameRegistry_b323f0.h, labelled there; the pinned image listing).
// Code origin: adapted from momusdigital/fnv_decomp@2b07cb3e src/havok/common/serialize/util/hknativepackfileutils.cpp:471; adapted bodies: Freec3cf70::CheckPackfileHeader_c3cf70.
// SPDX-License-Identifier: CC0-1.0
// Freec3cf70, PackfileHeader_c3cf70, LayoutRules_c3cf70, g_hostLayoutRules20c2888: GUESS(low); own names
// CheckPackfileHeader_c3cf70 (its body), magic0, magic1, userTag, fileVersion, layoutRules, contentsVersion, flags: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// pointerSize, littleEndian, reusePadding, emptyBaseClass: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unk14, unk3c, a_header, a_error, GetContentsVersion_b34220: GUESS(low)
// Functionaa5f90, Owneraa5f90: from bshavok/Owneraa5f90.h, labelled there
// hkString, strCmp: from bshavok/hkStaticClassNameRegistry_b323f0.h, labelled there
// expected: GUESS(low); name chosen here
// kMagic0, kMagic1: GUESS(low); names chosen here
// kText_1a120e0, kText_1a120f0, kText_1a12130, kText_1a12190, kText_1a121e0, kText_1a12240, kText_1a122a8, kText_1a122d8, kText_1a122f8: GUESS(low)
#pragma once

#include <cstdint>

#include "Owneraa5f90.h"
#include "hkStaticClassNameRegistry_b323f0.h"

// Returns a version text; a guess is that it is that of the running program.
// NOTE: a merged header declares this address as a member function; the call here passes no object.
const char* GetContentsVersion_b34220();

// The layout choices a file must share with the running program.
struct LayoutRules_c3cf70
{
    std::uint8_t pointerSize;     // 00
    std::uint8_t littleEndian;    // 01
    std::uint8_t reusePadding;    // 02
    std::uint8_t emptyBaseClass;  // 03
};

extern LayoutRules_c3cf70 g_hostLayoutRules20c2888;  // 0x20c2888

// The header at the start of a packfile.
struct PackfileHeader_c3cf70
{
    // Fills the header with unset values and the expected magic numbers.
    PackfileHeader_c3cf70()
    {
        Owneraa5f90::Functionaa5f90(this, -1, sizeof(*this));
        magic0 = kMagic0;
        magic1 = kMagic1;
        contentsVersion[0] = 0;
        flags = 0;
    }

    static constexpr std::uint32_t kMagic0 = 0x57e0e057;
    static constexpr std::uint32_t kMagic1 = 0x10c0c010;

    std::uint32_t      magic0;               // 00
    std::uint32_t      magic1;               // 04
    std::int32_t       userTag;              // 08
    std::int32_t       fileVersion;          // 0C
    LayoutRules_c3cf70 layoutRules;          // 10
    std::int32_t       unk14[5];             // 14
    char               contentsVersion[16];  // 28
    std::int32_t       flags;                // 38
    std::int32_t       unk3c;                // 3C
};
static_assert(sizeof(PackfileHeader_c3cf70) == 0x40, "PackfileHeader_c3cf70 size");

// The reasons for refusing a packfile, named by their addresses.
extern const char kText_1a120e0[];
extern const char kText_1a120f0[];
extern const char kText_1a12130[];
extern const char kText_1a12190[];
extern const char kText_1a121e0[];
extern const char kText_1a12240[];
extern const char kText_1a122a8[];
extern const char kText_1a122d8[];
extern const char kText_1a122f8[];

// Checks a packfile before it is loaded.
class Freec3cf70
{
public:
    // Returns zero if the program can load a packfile with this header; otherwise returns one and gives the reason.
    static int CheckPackfileHeader_c3cf70(const PackfileHeader_c3cf70* a_header, const char** a_error);
};
