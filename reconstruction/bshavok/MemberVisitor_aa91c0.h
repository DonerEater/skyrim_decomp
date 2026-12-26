// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ClassInfo_aa91c0, unk00, Visitor_aa91c0, MemberType_aa91c0, kPointer, kStruct, kCString, kStringPtr, TypeStorage_aa91c0, storage, MemberVisitor_aa91c0, GetClass, name, unk08, type, VisitMembers, LookupTypeName_aa91c0, VisitPointer_aa91c0, VisitStructArray_aa91c0, VisitString_aa91c0, VisitField33_aa91c0: GUESS(low)
#pragma once

#include <cstdint>

struct ClassInfo_aa91c0
{
    std::uint64_t unk00;  // 00
};

struct Visitor_aa91c0
{
    std::uint64_t unk00;  // 00
};

enum MemberType_aa91c0
{
    kPointer = 0x14,
    kStruct = 0x19,
    kCString = 0x1D,
    kStringPtr = 0x21
};

struct TypeStorage_aa91c0
{
    // Converts the stored byte tag to the enumeration type.
    inline operator MemberType_aa91c0() const { return static_cast<MemberType_aa91c0>(storage); }

    std::uint8_t storage;  // 00
};

struct MemberVisitor_aa91c0
{
    // Returns the reflected class associated with this member, if any.
    const ClassInfo_aa91c0* GetClass() const;

    // Dispatches traversal over an array of member instances according to the member type.
    void VisitMembers(void* a_data, std::int32_t a_count, Visitor_aa91c0* a_visitor) const;

    const char*        name;         // 00
    std::uint8_t       unk08[0x11];  // 08
    TypeStorage_aa91c0 type;         // 19
};

const char* LookupTypeName_aa91c0(void* a_obj, const ClassInfo_aa91c0* a_cls);
void        VisitPointer_aa91c0(const char* a_name, void* a_obj, const ClassInfo_aa91c0* a_cls, Visitor_aa91c0* a_visitor);
void        VisitStructArray_aa91c0(const char* a_name, const ClassInfo_aa91c0* a_cls, void* a_data, std::int32_t a_count, Visitor_aa91c0* a_visitor);
void        VisitString_aa91c0(const MemberVisitor_aa91c0* a_member, const char* a_str, Visitor_aa91c0* a_visitor);
void        VisitField33_aa91c0(Visitor_aa91c0* a_visitor, const char* a_name, void* a_slot);
