// Source exposure: mixed (community headers; compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// hkbVariableBindingSet, hkbVariableBindingSet::findBindingByMemberPath: CRASHLOGGER_PDB(59818@2026.10.24)
// Binding, BindingArray, hkStringCompare, fields, IsMemberBound, a_bindingSet, a_memberPath: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct hkStringPtrLite
{
    const char* stringAndFlag;  // 00

    const char* c_str() const
    {
        return reinterpret_cast<const char*>(
            reinterpret_cast<std::uintptr_t>(stringAndFlag) & ~std::uintptr_t(1));
    }
};

extern "C" int hkStringCompare(const char* a, const char* b);  // external

struct Binding
{
    hkStringPtrLite memberPath;  // 00
    std::uint8_t pad08[0x20];    // 08
};
static_assert(sizeof(Binding) == 0x28, "Binding size");

struct BindingArray
{
    Binding* data;       // 00
    std::int32_t size;   // 08
    std::uint32_t cap;   // 0C
};

class hkbVariableBindingSet
{
public:
    Binding* findBindingByMemberPath(const char* memberPath);  // compared: 0xaffa70

    std::uint8_t pad00[0x10];  // 00
    BindingArray bindings;     // 10
};
static_assert(offsetof(hkbVariableBindingSet, bindings) == 0x10, "bindings offset");

// Whether a variable of the behavior graph sets the member of this path.
inline bool IsMemberBound(hkbVariableBindingSet* a_bindingSet, const char* a_memberPath)
{
    return a_bindingSet && a_bindingSet->findBindingByMemberPath(a_memberPath);
}
