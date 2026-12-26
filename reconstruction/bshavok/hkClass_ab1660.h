// Source exposure: mixed (F3 sibling, named by the origin check only and not opened; the pinned image listing; CrashLogger PDB names and layout; names from the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_od.cpp:381 resembles hkFlags::hkFlags (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:2387 resembles hkFlags::hkFlags (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports hkFlags::hkFlags as similar to the sibling files named here; they were not opened while drafting and nothing was adapted from them.
// hkClass, hkClassEnum, hkClassMember, hkCustomAttributes, hkFlags, m_storage, m_name, m_parent, m_objectSize, m_numImplementedInterfaces, m_declaredEnums, m_numDeclaredEnums, m_declaredMembers, m_numDeclaredMembers, m_defaults, m_attributes, m_flags, m_describedVersion: CRASHLOGGER_PDB(59818@2026.10.24)
// m_class, m_enum, m_type, m_subtype, m_cArraySize, m_offset, getDeclaredMember: CRASHLOGGER_PDB(59818@2026.10.24)
// getClass, getMemberByName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// getParent, getNumDeclaredMembers: GUESS(low); after the members m_parent and m_numDeclaredMembers, which they read
// hkClass::hkClass: GUESS(low); the body fills a whole descriptor and returns it
// a_name, a_parent, a_objectSize, a_interfaces, a_numInterfaces, a_enums, a_numEnums, a_members, a_numMembers, a_defaults, a_attributes, a_flags, a_version, a_bits, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkClass;
struct hkClassEnum;
struct hkCustomAttributes;

// Describes one member of a class.
struct hkClassMember
{
    // The class of an embedded object, or the one a pointer leads to.
    const hkClass* getClass() const;  // callee at 0xab1030

    const char*               m_name;        // 00
    const hkClass*            m_class;       // 08
    const hkClassEnum*        m_enum;        // 10
    std::uint8_t              m_type;        // 18
    std::uint8_t              m_subtype;     // 19
    std::int16_t              m_cArraySize;  // 1A
    std::uint16_t             m_flags;       // 1C
    std::uint16_t             m_offset;      // 1E
    const hkCustomAttributes* m_attributes;  // 20
};
static_assert(sizeof(hkClassMember) == 0x28, "hkClassMember size");

// The flag word of a class description.
struct hkFlags
{
    hkFlags(std::uint32_t a_bits) { m_storage = a_bits; }

    std::uint32_t m_storage;  // 00
};

// The other merged views of hkClass declare only the fields their function reads, and none has this constructor.
class hkClass
{
public:
    // Describes a class; the interface list itself is not kept, only its length.
    hkClass(const char* a_name, const hkClass* a_parent, std::int32_t a_objectSize, const hkClass** a_interfaces, std::int32_t a_numInterfaces,
        const hkClassEnum* a_enums, std::int32_t a_numEnums, const hkClassMember* a_members, std::int32_t a_numMembers, const void* a_defaults,
        const hkCustomAttributes* a_attributes, std::uint32_t a_flags, std::int32_t a_version);  // compared: 0xab1660

    const hkClass*       getParent() const;                          // callee at 0xab16e0
    const hkClassMember* getMemberByName(const char* a_name) const;  // callee at 0xab1a50
    const hkClassMember* getDeclaredMember(int a_index) const;       // callee at 0xab1b80
    // The merged bssystem/Ownerab1ca0.h compares this address as the tell of a stream, a stand-in with the same code.
    int                  getNumDeclaredMembers() const;              // callee at 0xab1ca0

    const char*               m_name;                      // 00
    const hkClass*            m_parent;                    // 08
    std::int32_t              m_objectSize;                // 10
    std::int32_t              m_numImplementedInterfaces;  // 14
    const hkClassEnum*        m_declaredEnums;             // 18
    std::int32_t              m_numDeclaredEnums;          // 20
    const hkClassMember*      m_declaredMembers;           // 28
    std::int32_t              m_numDeclaredMembers;        // 30
    const void*               m_defaults;                  // 38
    const hkCustomAttributes* m_attributes;                // 40
    hkFlags                   m_flags;                     // 48
    std::int32_t              m_describedVersion;          // 4C
};
static_assert(sizeof(hkClass) == 0x50, "hkClass size");
static_assert(offsetof(hkClass, m_declaredMembers) == 0x28, "m_declaredMembers offset");
static_assert(offsetof(hkClass, m_defaults) == 0x38, "m_defaults offset");
