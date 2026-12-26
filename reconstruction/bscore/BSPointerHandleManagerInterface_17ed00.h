// Source exposure: mixed (the pinned image listing; the repository unit bscore/BSPointerHandleManagerInterface and the constants of skyrim_shared/refs/BSPointerHandleLookup.h, which draw on CommonLibSSE-NG declarations, labelled there; the header bscore/BSPointerHandleManagerInterface.h, cited in the labels, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: GetSmartPointer adapted from repository unit 0x18ff80 (bscore/BSPointerHandleManagerInterface); IsCurrent original, from the pinned image listing.
// BSPointerHandleManagerInterface_17ed00: GUESS(low) STANDIN; partial view of BSPointerHandleManagerInterface (bscore/BSPointerHandleManagerInterface.h), which declares GetSmartPointer only for a handle that it may change; skyrim_shared/refs/BSPointerHandleLookup.h has this lookup too, with a body that it calls not compared
// BSPointerHandleManagerInterface_17ed00::GetSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of BSPointerHandleManagerInterface there, with a const handle
// kIndexMask, kAgeMask, kInUseBit, kIndexShift: GUESS(low); as skyrim_shared/refs/BSPointerHandleLookup.h names them
// IsCurrent, T, Manager, a_handle, a_out, a_entry, a_object, a_index, a_age, handle, index, age, entry: GUESS(low)
// BSPointerHandleManagerInterface, BSPointerHandleManager, BSPointerHandle, native_handle, NiPointer, HandleEntry, flags, ptr, g_handleTable, TESObjectREFR, GetRefCount: from bscore/BSPointerHandleManagerInterface.h, labelled there
// std::uint32_t: the standard library's own names
#pragma once

#include <cstdint>

#include "BSPointerHandleManagerInterface.h"

// The manager with the lookup that leaves the handle as it is.
template <class T, class Manager>
class BSPointerHandleManagerInterface_17ed00 : public BSPointerHandleManagerInterface<T, Manager>
{
public:
    // Points a_out at the object that the handle names, or at nothing when the handle is empty or stale. Returns whether
    // a_out holds an object.
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out);  // compared: 0x17ed00, for TESObjectREFR

private:
    static constexpr std::uint32_t kIndexMask = 0xFFFFF;  // the bits of a handle that pick its table entry
    static constexpr std::uint32_t kAgeMask = 0x3F00000;  // the bits that an entry and its handle have in common
    static constexpr std::uint32_t kInUseBit = 1u << 26;  // set in the flags of an entry that stands for an object
    static constexpr std::uint32_t kIndexShift = 11;      // the bits of an object's count from here on hold its table index

    // Whether the entry still stands for the handle: it is in use and of the handle's age, and the object carries the
    // handle's index. The object is not looked at when the entry already says no.
    static bool IsCurrent(const HandleEntry& a_entry, const NiPointer<T>& a_object, std::uint32_t a_index, std::uint32_t a_age)
    {
        if ((a_entry.flags & kInUseBit) == 0 || (a_entry.flags & kAgeMask) != a_age) {
            return false;
        }
        return (a_object->GetRefCount() >> kIndexShift) == a_index;
    }
};
