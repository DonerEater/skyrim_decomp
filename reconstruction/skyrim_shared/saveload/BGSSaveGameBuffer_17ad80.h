// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveForm, BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger's prototypes list only the buffer, the image passes the form and a flag, or the data, its size, the swap size and a flag
// BGSSaveGameBuffer::SaveReference, BGSSaveGameBuffer::SaveActorReference, BGSSaveGameBuffer::SaveValue, BGSSaveGameBuffer::SaveVariable, a_handle, a_form, a_flags, a_data, a_size, a_swapSize, a_value: GUESS(low)
// BGSSaveGameBuffer::SaveFormID: from skyrim_shared/saveload/BGSSaveGameBuffer_639a80.h, labelled there
// a_formID: GUESS(low)
// ObjectRefHandle, ActorHandle, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefrPointer17ebe0: GUESS(low); a smart pointer filled through the 0x17ebe0 lookup
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// TESForm::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class Actor;
using ActorHandle = BSPointerHandle<Actor>;
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class BGSSaveGameBuffer
{
public:
    void SaveForm(TESForm* a_form, std::uint32_t a_flags);  // compared callee: 0x639b00

    // Writes a form's number as its three-byte save ID.
    void SaveFormID(std::uint32_t a_formID, std::uint32_t a_flags);
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // compared callee: 0x639f00

    void SaveVariable(std::uint32_t a_value);  // compared callee: 0x639cd0

    // Writes the form of the reference the handle names; a stale handle writes no form.
    void SaveReference(const ObjectRefHandle& a_handle, std::uint32_t a_flags);

    // The same for an actor handle.
    void SaveActorReference(const ActorHandle& a_handle, std::uint32_t a_flags);  // compared callee: 0x442be0

    // Writes one plain value in the save's byte order.
    template <class T>
    void SaveValue(const T& a_value)
    {
        SaveDataEndian(&a_value, sizeof(T), sizeof(T), 0);
    }
};
