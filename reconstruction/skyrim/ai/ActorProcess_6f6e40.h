// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h and skyrim_shared/forms/TESForm.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESForm: declared and labelled in the included skyrim_shared/forms/TESForm.h
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: declared and labelled in the included skyrim_shared/refs/BSPointerHandleLookup.h
// lastExtDoorActivated, doorActivated, Activate: CRASHLOGGER_PDB(59818@2026.10.24)
// middleLow, middleHigh, high: CRASHLOGGER_PDB(59818@2026.10.24); the AIProcess record names them at these offsets, as NG's AIProcess does
// TESBoundObject, a_arg2, a_object, a_count, a_defaultProcessingOnly: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG names the parameters on TESObjectREFR::ActivateRef, the function CrashLogger names Activate, as the merged bsscript/GameFunctions_34ddd0.h declares it
// ActorProcess_6f6e40, HighProcessData_6f6e40, ActivateLastExteriorDoor, unk00, a_activator: GUESS(low) STANDIN
// Reference_6f6e40, DoorPointer_6f6e40, g_invalidHandle219e55c, g_actor31df300, unk0DC: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESBoundObject;

// A partial view of an object reference: the form base and the handle-counted base.
class Reference_6f6e40 : public TESForm, public BSHandleRefObject
{
public:
    bool Activate(Reference_6f6e40* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count,
                  bool a_defaultProcessingOnly);  // callee at 0x2f11b0
};

using DoorPointer_6f6e40 = BSPointerHandleSmartPointer<HandleManager17ebe0<Reference_6f6e40>>;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c
extern Reference_6f6e40* g_actor31df300;             // data at 0x31df300

// The high process data, as far as the door it remembers.
struct HighProcessData_6f6e40
{
    std::uint8_t                       unk00[0xD8];           // 000
    BSPointerHandle<Reference_6f6e40>  lastExtDoorActivated;  // 0D8
    std::uint8_t                       unk0DC[0x394];         // 0DC
    bool                               doorActivated;         // 470
};
static_assert(offsetof(HighProcessData_6f6e40, lastExtDoorActivated) == 0xD8, "lastExtDoorActivated offset");
static_assert(offsetof(HighProcessData_6f6e40, doorActivated) == 0x470, "doorActivated offset");

class ActorProcess_6f6e40
{
public:
    bool ActivateLastExteriorDoor(Reference_6f6e40* a_activator);  // compared: 0x6f6e40

    void*                   middleLow;   // 00
    void*                   middleHigh;  // 08
    HighProcessData_6f6e40* high;        // 10
};
static_assert(offsetof(ActorProcess_6f6e40, high) == 0x10, "high offset");
