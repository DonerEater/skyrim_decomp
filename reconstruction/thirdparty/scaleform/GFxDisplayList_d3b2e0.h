// Source exposure: mixed (community headers through the included headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// GFxDisplayList: CRASHLOGGER_PDB(59818@2026.10.24)
// GASMemberVisitor, Visit, RemoveCharacter, VisitMembers, RemoveAt, FindIndex, entries: GUESS(low)
#pragma once

#include "GFxCharacter.h"

// Is told every member of an object. Partial virtual table.
class GASMemberVisitor
{
public:
    virtual ~GASMemberVisitor();                                                                 // 00
    virtual void Visit(const GASString& a_name, const GASValue& a_value, std::uint8_t a_flags);  // 01
};

// The characters that a clip shows, sorted by depth.
class GFxDisplayList
{
public:
    bool RemoveCharacter(GFxCharacter* a_character);       // compared: 0xd3b2e0
    void VisitMembers(GASMemberVisitor* a_visitor) const;  // compared: 0xd3bdc0
    void RemoveAt(std::uint64_t a_index);                  // callee at 0xd3b270

    // The first place whose depth is not below the given one.
    std::uint64_t FindIndex(std::int32_t a_depth) const
    {
        std::int64_t count = static_cast<std::int64_t>(entries.size);
        std::int64_t first = 0;
        while (count > 0) {
            std::int64_t half = count >> 1;
            std::int64_t middle = first + half;
            if (entries.data[middle]->depth < a_depth) {
                first = middle + 1;
                count -= half + 1;
            } else {
                count = half;
            }
        }
        return static_cast<std::uint64_t>(first);
    }

    GArrayData<GFxCharacter*> entries;  // 00
    void*                     unk18;    // 18
};
static_assert(sizeof(GFxDisplayList) == 0x20, "GFxDisplayList size");
