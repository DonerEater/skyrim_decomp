// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject: EXE_RTTI; the target of the image's cast
// TESForm, TESObjectREFR, ObjectRefHandle, BSHandleRefObject: from the merged header skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
// BGSLoadGameBuffer, BGSLoadGameBuffer::ReadFormID, BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer::LoadForm, BGSLoadGameBuffer::LoadValue, LookupFormByID1e5860, CreateRefHandle17e640, kNullHandle219e55c, HandleOf: GUESS(low)
// RefFormRecord, RefFormRecord::LoadGame, RefFormRecord::reference, RefFormRecord::form, RefFormRecord::value, a_buffer: GUESS(low); the record of the merged unit RefFormRecord_875bf0.h, which writes the same three values in the same order
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140167e20.cpp:16 resembles BGSLoadGameBuffer::LoadForm (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

class TESBoundObject : public TESForm
{
};

TESForm* LookupFormByID1e5860(std::uint32_t a_formID);  // callee at 0x1e5860

// Fills the handle for the reference, making one when it has none yet.
void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

extern const ObjectRefHandle kNullHandle219e55c;  // rva: 0x219e55c

class BGSLoadGameBuffer
{
public:
    bool ReadFormID(std::uint32_t& a_formID);                                           // callee at 0x637ab0
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70

    // Reads a form ID and returns its form, or null when there is none of that type.
    template <class T>
    T* LoadForm()
    {
        std::uint32_t formID = 0;
        ReadFormID(formID);
        return dynamic_cast<T*>(LookupFormByID1e5860(formID));
    }

    // Reads one plain value in the save's byte order.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }
};

// The handle of a reference; one that nothing holds any more gets the null handle.
inline ObjectRefHandle HandleOf(TESObjectREFR* a_ref)
{
    ObjectRefHandle made;
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        made = kNullHandle219e55c;
    } else {
        CreateRefHandle17e640(made, a_ref);
    }
    return made;
}

struct RefFormRecord
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x875cb0

    ObjectRefHandle reference;  // 00
    TESBoundObject* form;       // 08
    std::uint32_t   value;      // 10
};
static_assert(offsetof(RefFormRecord, form) == 0x8, "RefFormRecord::form offset");
static_assert(offsetof(RefFormRecord, value) == 0x10, "RefFormRecord::value offset");
