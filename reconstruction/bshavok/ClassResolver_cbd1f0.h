// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BoolVal_cbd1f0, value, TempString_cbd1f0, data, CStr, ClassInfo_cbd1f0, GetName, IsSuperClass, AttrEntry_cbd1f0, GetObjectName, valuePtr, MemberInfo_cbd1f0, GetClass, GetAttribute, Node_cbd1f0, IsNull, GetTypeName, ClassRegistry_cbd1f0, Unk_00, Unk_01, Unk_02, Unk_03, GetClassByName, CompareStrings_cbd1f0, gDataObjectTypeAttr_cbd1f0, ClassResolver_cbd1f0, registry, ResolveClass: GUESS(low)
#pragma once

#include <cstdint>

struct BoolVal_cbd1f0
{
    // Constructs a boolean wrapper.
    BoolVal_cbd1f0(bool a_value) : value(a_value ? 1 : 0) {}

    std::uint8_t value;  // 00
};

struct TempString_cbd1f0
{
    // Destroys the temporary string view.
    ~TempString_cbd1f0();

    // Returns the underlying null-terminated string pointer.
    const char* CStr() const;

    const char* data;  // 00
};

struct ClassInfo_cbd1f0
{
    // Returns the class name.
    const char* GetName() const;

    // Tests whether this class is a base of a_other.
    BoolVal_cbd1f0 IsSuperClass(const ClassInfo_cbd1f0* a_other) const;

    std::uint64_t unk00;  // 00
};

struct AttrEntry_cbd1f0
{
    // Returns the string stored in this attribute's object pointer.
    inline const char* GetObjectName() const
    {
        return *static_cast<const char* const*>(valuePtr);
    }

    void* valuePtr;  // 00
};

struct MemberInfo_cbd1f0
{
    // Returns the declared class of this member.
    ClassInfo_cbd1f0* GetClass() const;

    // Looks up a named attribute on this member.
    AttrEntry_cbd1f0* GetAttribute(const char* a_name) const;

    std::uint64_t unk00;  // 00
};

struct Node_cbd1f0
{
    // Returns nonzero if this node represents a null reference.
    std::int32_t IsNull() const;

    // Returns the type name stored on this node.
    TempString_cbd1f0 GetTypeName() const;

    std::uint64_t unk00;  // 00
};

class ClassRegistry_cbd1f0
{
public:
    virtual void              Unk_00();
    virtual void              Unk_01();
    virtual void              Unk_02();
    virtual void              Unk_03();
    virtual ClassInfo_cbd1f0* GetClassByName(const char* a_name);
};

std::int32_t CompareStrings_cbd1f0(const char* a_lhs, const char* a_rhs);
extern const char gDataObjectTypeAttr_cbd1f0[];

struct ClassResolver_cbd1f0
{
    // Resolves the concrete class for a member from a serialized node.
    ClassInfo_cbd1f0* ResolveClass(const MemberInfo_cbd1f0* a_member, const Node_cbd1f0* a_node);

    ClassRegistry_cbd1f0* registry;  // 00
};
