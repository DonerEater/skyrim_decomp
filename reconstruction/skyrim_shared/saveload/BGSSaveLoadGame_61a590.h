// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// Actor::Function6867d0, Actor::unk30, Function6204c0: GUESS(low); placeholders, purpose unknown
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleManager18ff80, ActorPointer18ff80: GUESS(low); the number is an address
// HandleManager18ff80::GetSmartPointer: GUESS(low)
// g_saveLoadGame3223e18: GUESS(low); data named after its use, with its address
// a_unk, a_form, a_changes, a_handle: GUESS(low)
// Adapted bodies: none
#pragma once

#include "BGSSaveLoadGame_618000.h"
#include "../forms/TESForm.h"
#include "../refs/BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>

class AIProcess;

class Actor : public TESForm, public BSHandleRefObject
{
public:
    void Function6867d0(bool a_unk);  // callee at 0x6867d0

    std::uint8_t unk30[0xC8];      // 030
    AIProcess*   currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

std::uint32_t Function6204c0(void* a_form, std::uint32_t a_changes);  // callee at 0x6204c0; zero when no change moves the form

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // Unlike the lookups in BSPointerHandleLookup.h this one also clears a handle that is out of date.
    // noinline: own body at 0x18ff80, which this function calls
    __declspec(noinline) static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                // the handle is out of date
                a_handle.handle = 0;
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }
};

// The actor a handle stands for, held for as long as this lives.
class ActorPointer18ff80 : public NiPointer<Actor>
{
public:
    explicit ActorPointer18ff80(BSPointerHandle<Actor>& a_handle) { HandleManager18ff80<Actor>::GetSmartPointer(a_handle, *this); }
};
