// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::SetVehicle: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESObjectREFR, TESForm, VM: EXE_RTTI
// TESObjectREFR::extraList, sourceFiles, formFlags, formID, inGameFormFlags, formType, FormType, ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceHandle, unk00, unk20, TESObjectREFR::Function2f60c0, Actor::Function6abc00, g_invalidHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../extradata/ExtraDataList_157420.h"

class VM;

// The number that stands for a reference; it is handed over by address, so it has a copy constructor of its own.
struct ReferenceHandle
{
    ReferenceHandle() = default;
    ReferenceHandle(const ReferenceHandle& a_other) : value(a_other.value) {}

    std::uint32_t value;  // 00
};

// The kinds of forms; only the one that is asked for here.
enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

// Partial views: the tables are left out.
class TESForm
{
public:
    void*         unk00;            // 00
    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    ReferenceHandle Function2f60c0();  // callee at 0x2f60c0

    std::uint64_t unk20[0xA];  // 20
    ExtraDataList extraList;   // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    void Function6abc00(ReferenceHandle a_handle);
};

extern ReferenceHandle g_invalidHandle;

namespace papyrus
{
    class Actor
    {
    public:
        static void SetVehicle(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self, TESObjectREFR* a_vehicle);
    };
}
