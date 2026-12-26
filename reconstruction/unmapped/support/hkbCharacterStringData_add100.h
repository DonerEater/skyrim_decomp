// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterStringData, hkStringPtr: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkbCharacterStringData::name, hkbCharacterStringData::rigName: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbCharacterStringData::ragdollName, hkbCharacterStringData::behaviorFilename: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbCharacterStringData::FinishLoadedObject: CRASHLOGGER_PDB(59818@2026.10.24); hkbCharacterStringData::ctor
// hkbCharacterStringData::GetVtable: GUESS(low)
// hkFinishLoadedObjectFlag: STANDIN GUESS(low)
// hkFinishLoadedObjectFlag::m_finishing, hkStringPtr::m_stringAndFlag, unknown08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct hkFinishLoadedObjectFlag
{
    std::int32_t m_finishing;  // 00
};

struct hkStringPtr
{
    explicit hkStringPtr(hkFinishLoadedObjectFlag a_flag);  // external

    const char* m_stringAndFlag;  // 00
};
static_assert(sizeof(hkStringPtr) == 0x08, "hkStringPtr size");

class hkbCharacterStringData
{
public:
    virtual ~hkbCharacterStringData();  // external

    explicit hkbCharacterStringData(hkFinishLoadedObjectFlag a_flag) :
        name(a_flag),
        rigName(a_flag),
        ragdollName(a_flag),
        behaviorFilename(a_flag)
    {
    }

    static void FinishLoadedObject(void* a_ptr, std::int32_t a_finishing);  // compared: 0xadd100
    // The table pointer of an object built in place on the stack; nothing is destroyed afterwards.
    static const void* GetVtable();  // compared: 0xae5e20, in unmapped/support/hkbCharacterStringData_ae5e20.cpp

    std::uint8_t unknown08[0x98];  // 08
    hkStringPtr  name;             // A0
    hkStringPtr  rigName;          // A8
    hkStringPtr  ragdollName;      // B0
    hkStringPtr  behaviorFilename; // B8
};
static_assert(offsetof(hkbCharacterStringData, name) == 0xA0, "hkbCharacterStringData::name offset");
static_assert(offsetof(hkbCharacterStringData, behaviorFilename) == 0xB8, "behaviorFilename offset");
static_assert(sizeof(hkbCharacterStringData) == 0xC0, "hkbCharacterStringData size");
