// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkClass, hkClassMember, hkClass::getMember, hkClass::getNumMembers, hkClassMember::getArrayMemberSize, m_name, m_class, m_enum, m_type, m_subtype, m_cArraySize, m_flags, m_offset, m_attributes: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what this function needs is declared
// SizeOfRelativeArraysc66110, a_class, a_object, a_name, kRelativeArrayType: GUESS(low)
// DataObjectc66110, DataObjectc66110::GetMember, DataObjectc66110::implementation, DataValuec66110, DataValuec66110::AsArray, DataValuec66110::implementation, DataValuec66110::unk08, DataArrayc66110, DataArrayc66110::GetSize, DataArrayc66110::implementation: GUESS(low) STANDIN; bshavok/hkDataObject_c5ae70.h has other handles of the same family
#pragma once

#include <cstddef>
#include <cstdint>

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class hkClassMember
{
public:
    std::int32_t getArrayMemberSize() const;  // callee at 0xab0fc0

    const char*   m_name;        // 00
    const void*   m_class;       // 08
    const void*   m_enum;        // 10
    std::uint8_t  m_type;        // 18
    std::uint8_t  m_subtype;     // 19
    std::int16_t  m_cArraySize;  // 1A
    std::uint16_t m_flags;       // 1C
    std::uint16_t m_offset;      // 1E
    const void*   m_attributes;  // 20
};
static_assert(sizeof(hkClassMember) == 0x28, "hkClassMember size");

// An array whose place is stored as a distance from the member itself.
constexpr std::uint8_t kRelativeArrayType = 0x22;

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class hkClass
{
public:
    std::int32_t         getNumMembers() const;                  // callee at 0xab1b50
    const hkClassMember& getMember(std::int32_t a_index) const;  // callee at 0xab19d0
};

// A counted handle of an array in a data object.
class DataArrayc66110
{
public:
    ~DataArrayc66110();            // callee at 0xc5b120
    std::int32_t GetSize() const;  // callee at 0xc5b160

    void* implementation;  // 00
};

// The value of one member.
class DataValuec66110
{
public:
    DataArrayc66110 AsArray() const;  // callee at 0xc5ac30

    void* implementation;  // 00
    void* unk08;           // 08
};

class DataObjectc66110
{
public:
    DataValuec66110 GetMember(const char* a_name) const;  // callee at 0xc5ad80

    void* implementation;  // 00
};

// The room that the elements of all relative arrays of an object need. Each array starts at a multiple of 16.
std::int32_t SizeOfRelativeArraysc66110(const hkClass& a_class, const DataObjectc66110& a_object);
