// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemberType_aa95c0, kCString, kStringPtr, Member_aa95c0, GetType, name, unk08, type, ClassDesc_aa95c0, GetNumMembers, GetDeclaredMember, Accessor_aa95c0, AsCString, AsStringPtr, object, member, kNameKey_aa95c0, kUnnamed_aa95c0, StrCmp_aa95c0, InitAccessor_aa95c0, FindObjectName_aa95c0, Find: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstdint>

enum MemberType_aa95c0
{
    kCString = 0x1D,
    kStringPtr = 0x21
};

struct Member_aa95c0
{
    inline MemberType_aa95c0 GetType() const
    {
        return static_cast<MemberType_aa95c0>(type);
    }

    const char* name;          // 00
    std::uint8_t unk08[0x10];  // 08
    std::uint8_t type;         // 18
};

struct ClassDesc_aa95c0
{
    std::int32_t GetNumMembers() const;                           // callee at 0xab1ca0
    const Member_aa95c0* GetDeclaredMember(std::int32_t a_i) const;  // callee at 0xab1b80
};

struct Accessor_aa95c0
{
    const char** AsCString(std::int32_t a_index);       // callee at 0xab0220
    std::uintptr_t* AsStringPtr(std::int32_t a_index);  // callee at 0xab0240

    void*                object;  // 00
    const Member_aa95c0* member;  // 08
};

extern const char kNameKey_aa95c0[];
extern const char kUnnamed_aa95c0[];

std::int32_t StrCmp_aa95c0(const char* a_lhs, const char* a_rhs);  // callee at 0xaa58f0
void InitAccessor_aa95c0(Accessor_aa95c0* a_out, void* a_obj, const Member_aa95c0* a_member);  // callee at 0xab0140

struct FindObjectName_aa95c0
{
    static const char* Find(void* a_obj, const ClassDesc_aa95c0* a_cls);
};
