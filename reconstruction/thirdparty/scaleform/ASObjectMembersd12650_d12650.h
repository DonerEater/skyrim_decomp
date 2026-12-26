// Source exposure: mixed (the pinned image listing; through GASObject.h and GASString.h, CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing; the lookup follows the merged 0xd12770 (reconstruction/thirdparty/scaleform/GASObject_d12770.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MemberTabled12650::GetMember and MemberTabled12650::FindEntryIgnoringCase follow GASObject::GetMemberSlot and GASObject::FindEntry of the merged thirdparty/scaleform/GASObject_d12770 (CC0-1.0).
// ASObjectMembersd12650, ASObjectMembersd12650::members: GUESS(low) STANDIN; the part of a GASObject that starts at its GASObjectInterface base
// ASObjectMembersd12650::GetMemberSlot, a_context, a_name, a_output: GUESS(low); fills slot 0x05 of the GASObjectInterface tables
// ASObjectMembersd12650::kLastCaseBlindVersion: GUESS(low)
// MemberTabled12650, MemberTabled12650::GetMemberSlot, MemberTabled12650::FindIndexIgnoringCase, MemberTabled12650::FindEntryIgnoringCase, MemberTabled12650::GetMember, MemberTabled12650::storage, a_caseSensitive, a_key, key, index, entry, slot: GUESS(low) STANDIN; 0xd12770 is GASObject::GetMemberSlot in its merged unit, but it works on this table and not on the whole object
// MemberKeyd12650, MemberKeyd12650::name, MemberSlotd12650, MemberSlotd12650::AssignValue, a_source, MemberSlotd12650::unk00, MemberSlotd12650::propertyFlags, MemberSlotd12650::unk02, MemberEntryd12650, MemberEntryd12650::unk00, MemberEntryd12650::slot, MemberStoraged12650, MemberStoraged12650::unk00, MemberStoraged12650::entries: GUESS(low) STANDIN; layouts after the merged GASObject_d12770.h
// GASObjectInterface, GASStringContext: from thirdparty/scaleform/GASObject.h; GASString, GASStringNode: from thirdparty/scaleform/GASString.h; labelled there
#pragma once

#include "GASObject.h"
#include "GASString.h"

#include <cstddef>
#include <cstdint>

// The value of a member and its flags.
struct MemberSlotd12650
{
    void AssignValue(const MemberSlotd12650& a_source);  // callee at 0xd0be80

    std::uint8_t unk00;          // 00
    std::uint8_t propertyFlags;  // 01
    std::uint8_t unk02[0x26];    // 02
};
static_assert(sizeof(MemberSlotd12650) == 0x28, "slot size");

struct MemberEntryd12650
{
    std::uint64_t    unk00;  // 00
    MemberSlotd12650 slot;   // 08
};
static_assert(sizeof(MemberEntryd12650) == 0x30, "entry size");

struct MemberStoraged12650
{
    std::uint8_t      unk00[0x18];  // 00
    MemberEntryd12650 entries[1];   // 18
};

// What the lookup that ignores case takes: it refers to the name.
struct MemberKeyd12650
{
    const GASString* name;  // 00
};

// The hash table that holds the members of an object.
struct MemberTabled12650
{
    // Presumably the lookup that respects case.
    bool GetMemberSlot(const GASString& a_name, MemberSlotd12650* a_output);  // callee at 0xd12770

    // Place of the name in the table, negative when it is not there.
    std::int64_t FindIndexIgnoringCase(const MemberKeyd12650& a_key);  // callee at 0xd10c40

    // Entry for the name, or null when the name is not a member. Makes the lower-case twin of the name first if it has none.
    MemberEntryd12650* FindEntryIgnoringCase(const GASString& a_name)
    {
        const MemberKeyd12650 key{ &a_name };
        if (a_name.node->lowercase == nullptr) {
            a_name.node->ResolveLowercase();
        }
        const std::int64_t index = FindIndexIgnoringCase(key);
        return index < 0 ? nullptr : &storage->entries[index];
    }

    // Copies the named member and its flags into the output, which may be null. Returns whether the member exists.
    bool GetMember(const GASString& a_name, MemberSlotd12650* a_output, bool a_caseSensitive)
    {
        if (a_caseSensitive) {
            return GetMemberSlot(a_name, a_output);
        }
        MemberEntryd12650* entry = FindEntryIgnoringCase(a_name);
        if (!entry) {
            return false;
        }
        if (a_output) {
            MemberSlotd12650& slot = entry->slot;
            a_output->AssignValue(slot);
            a_output->propertyFlags = slot.propertyFlags;
        }
        return true;
    }

    MemberStoraged12650* storage;  // 00
};

class ASObjectMembersd12650 : public GASObjectInterface
{
public:
    // Up to this version of the script, names that differ only in case are the same name.
    static constexpr std::uint8_t kLastCaseBlindVersion = 6;

    // Copies the named member and its flags into the output when it exists.
    bool GetMemberSlot(GASStringContext* a_context, const GASString& a_name, MemberSlotd12650* a_output);  // compared: 0xd12650

    MemberTabled12650 members;  // 18
};
static_assert(offsetof(ASObjectMembersd12650, members) == 0x18, "members offset");
