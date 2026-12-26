// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, hkClass_af18b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegistryEntry, unk00, name, unk58, ClassRegistry, Unk01, Unk02, Unk03, GetClass, Registry, Unk04, GetClassRegistry, g_registry, ClassChecker, CollectParents: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_ab2a50.h"
#include "hkClass_af18b0.h"

struct RegistryEntry
{
    std::uint8_t unk00[0x50];  // 00
    const char*  name;         // 50
    std::uint8_t unk58[0x38];  // 58
};
class ClassRegistry
{
public:
    virtual ~ClassRegistry();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual const hkClass* GetClass(const char* a_name);
};
class Registry
{
public:
    virtual ~Registry();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual ClassRegistry* GetClassRegistry();
};
extern Registry* g_registry;
struct ClassChecker
{
    static void CollectParents(const hkClass& a_class, const hkArray<RegistryEntry>& a_entries, hkArray<const char*>& a_out);
};
