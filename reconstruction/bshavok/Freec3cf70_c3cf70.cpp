// Source exposure: mixed (the sibling reconstruction for the body shape; declarations of the included merged headers; declarations from reconstruction/bshavok/Owneraa5f90.h, reconstruction/bshavok/hkStaticClassNameRegistry_b323f0.h, labelled there; the pinned image listing).
// Code origin: adapted from momusdigital/fnv_decomp@2b07cb3e src/havok/common/serialize/util/hknativepackfileutils.cpp:471; adapted bodies: Freec3cf70::CheckPackfileHeader_c3cf70.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Freec3cf70::CheckPackfileHeader_c3cf70, from the sibling body cited below (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/serialize/util/hknativepackfileutils.cpp:471
// 0xc3cf70 Freec3cf70::CheckPackfileHeader_c3cf70
// CI hash: 0xc3cf70 ?CheckPackfileHeader_c3cf70@Freec3cf70@@SAHPEBUPackfileHeader_c3cf70@@PEAPEBD@Z
#include "Freec3cf70_c3cf70.h"

// Returns zero if the program can load a packfile with this header; otherwise returns one and gives the reason.
int Freec3cf70::CheckPackfileHeader_c3cf70(const PackfileHeader_c3cf70* a_header, const char** a_error)
{
    if (!a_header) {
        if (a_error) {
            *a_error = kText_1a120e0;
        }
        return 1;
    }

    const PackfileHeader_c3cf70 expected;
    if (a_header->magic0 != expected.magic0 || a_header->magic1 != expected.magic1) {
        if (a_error) {
            *a_error = kText_1a120f0;
        }
        return 1;
    }
    if (a_header->layoutRules.pointerSize != g_hostLayoutRules20c2888.pointerSize) {
        if (a_error) {
            *a_error = kText_1a12130;
        }
        return 1;
    }
    if (a_header->layoutRules.littleEndian != g_hostLayoutRules20c2888.littleEndian) {
        if (a_error) {
            *a_error = kText_1a12190;
        }
        return 1;
    }
    if (a_header->layoutRules.reusePadding != g_hostLayoutRules20c2888.reusePadding) {
        if (a_error) {
            *a_error = kText_1a121e0;
        }
        return 1;
    }
    if (a_header->layoutRules.emptyBaseClass != g_hostLayoutRules20c2888.emptyBaseClass) {
        if (a_error) {
            *a_error = kText_1a12240;
        }
        return 1;
    }
    if ((reinterpret_cast<std::uintptr_t>(a_header) & 3) != 0) {
        if (a_error) {
            *a_error = kText_1a122a8;
        }
        return 1;
    }
    if (a_header->contentsVersion[0] == -1) {
        if (a_error) {
            *a_error = kText_1a122d8;
        }
        return 1;
    }
    if (hkString::strCmp(a_header->contentsVersion, GetContentsVersion_b34220()) != 0) {
        if (a_error) {
            *a_error = kText_1a122f8;
        }
        return 1;
    }
    return 0;
}
