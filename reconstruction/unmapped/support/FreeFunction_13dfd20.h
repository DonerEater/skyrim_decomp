// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout follows unmapped/support/FreeFunction_13dfc50.h.
// SPDX-License-Identifier: CC0-1.0
// Obj_13dfd20, MemberA_13dfd20, MemberB_13dfd20, Strstr_128eea0, Strnicmp_128eb30, g_empty_1ad26f8, g_sep_18024a0, g_prefix_1b0cb28, InitEmpty_13e1730, Parse_13e1af0, InitStep2, ComputeStatus: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct MemberA_13dfd20
{
    void* slot0;  // 00
    void* slot1;  // 08
    void* slot2;  // 10
    void* slot3;  // 18

    MemberA_13dfd20() :
        slot0(nullptr), slot1(nullptr), slot2(nullptr), slot3(nullptr)
    {}
    ~MemberA_13dfd20();  // callee: 0x13dfea0
};
static_assert(sizeof(MemberA_13dfd20) == 0x20, "MemberA_13dfd20 size");

struct MemberB_13dfd20
{
    std::uint8_t unk00[0x1790];  // 0000
    void*        inner1790;      // 1790

    MemberB_13dfd20(void* a_argA, void* a_argB, void* a_argC);  // callee: 0x14465e0
    ~MemberB_13dfd20();                                         // callee: 0x13dff00
};
static_assert(sizeof(MemberB_13dfd20) == 0x1798, "MemberB_13dfd20 size");

extern const char g_empty_1ad26f8[];
extern const char g_sep_18024a0[];
extern const char g_prefix_1b0cb28[];

const char* Strstr_128eea0(const char* a_haystack, const char* a_needle);                    // callee: 0x128eea0
int         Strnicmp_128eb30(const char* a_lhs, const char* a_rhs, std::size_t a_count);     // callee: 0x128eb30

class Obj_13dfd20
{
public:
    Obj_13dfd20(void* a_owner,
        const char*   a_text,
        void*         a_argPtrA,
        void*         a_argPtrB,
        void*         a_argPtrC);  // compared: 0x13dfd20

    void         InitEmpty_13e1730(const char* a_text);  // callee: 0x13e1730
    const char*  Parse_13e1af0(const char* a_text);      // callee: 0x13e1af0
    void         InitStep2(const char* a_text);          // callee: 0x13e18c0
    std::int32_t ComputeStatus();                        // callee: 0x13e17e0

    void*           owner;           // 0000
    std::int32_t    kind;            // 0008
    std::int32_t    paramA;          // 000C
    std::int32_t    status;          // 0010
    std::int32_t    index;           // 0014
    std::uint8_t    unk18[0x08];     // 0018
    void*           ptr20;           // 0020
    bool            flag28;          // 0028
    std::uint8_t    unk29[0x1FF];    // 0029
    MemberA_13dfd20 memberA;         // 0228
    std::uint8_t    unk248[0x400];   // 0248
    MemberB_13dfd20 memberB;         // 0648
    std::uint8_t    unk1DE0[0x48];   // 1DE0
    void*           argPtrA;         // 1E28
    void*           argPtrB;         // 1E30
};
static_assert(offsetof(Obj_13dfd20, owner) == 0x0000, "Obj_13dfd20::owner offset");
static_assert(offsetof(Obj_13dfd20, kind) == 0x0008, "Obj_13dfd20::kind offset");
static_assert(offsetof(Obj_13dfd20, paramA) == 0x000C, "Obj_13dfd20::paramA offset");
static_assert(offsetof(Obj_13dfd20, status) == 0x0010, "Obj_13dfd20::status offset");
static_assert(offsetof(Obj_13dfd20, index) == 0x0014, "Obj_13dfd20::index offset");
static_assert(offsetof(Obj_13dfd20, ptr20) == 0x0020, "Obj_13dfd20::ptr20 offset");
static_assert(offsetof(Obj_13dfd20, flag28) == 0x0028, "Obj_13dfd20::flag28 offset");
static_assert(offsetof(Obj_13dfd20, memberA) == 0x0228, "Obj_13dfd20::memberA offset");
static_assert(offsetof(Obj_13dfd20, memberB) == 0x0648, "Obj_13dfd20::memberB offset");
static_assert(offsetof(Obj_13dfd20, argPtrA) == 0x1E28, "Obj_13dfd20::argPtrA offset");
static_assert(offsetof(Obj_13dfd20, argPtrB) == 0x1E30, "Obj_13dfd20::argPtrB offset");
