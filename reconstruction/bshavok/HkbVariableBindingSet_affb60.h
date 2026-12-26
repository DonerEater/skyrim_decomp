// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkbVariableBindingSet_affb60, cacheBinding: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// RoleData_affb60, RoleAttr_affb60, Binding_affb60, g_roleAttrName_affb60, ResolveMember_affb60, FindAttribute_affb60: GUESS(low)
#pragma once

#include <cstdint>

struct RoleData_affb60
{
    std::uint8_t unk00[0x02]; // 00
    std::uint8_t flags;       // 02
};

struct RoleAttr_affb60
{
    RoleData_affb60* data; // 00
};

struct Binding_affb60
{
    std::uintptr_t memberPath;            // 00
    void*          memberClass;           // 08
    std::int32_t   offsetInObjectPlusOne; // 10
    std::int32_t   offsetInArrayPlusOne;  // 14
    std::uint8_t   unk18[0x0A];           // 18
    std::uint8_t   memberType;            // 22
    std::uint8_t   unk23;                 // 23
    std::uint8_t   hasRoleFlag;           // 24
};

extern const char g_roleAttrName_affb60[];

char* ResolveMember_affb60(
    void*         a_rootObject,
    const char*   a_memberPath,
    std::uint8_t* a_outMemberType,
    void**        a_outMemberClass,
    void**        a_outClass,
    char***       a_outArrayPtr);

RoleAttr_affb60* FindAttribute_affb60(void* a_class, const char* a_name);

class HkbVariableBindingSet_affb60
{
public:
    void cacheBinding(Binding_affb60* a_binding, void* a_rootObject);

    std::uint8_t unk00[0x24]; // 00
    std::uint8_t hasRoleFlag; // 24
};
