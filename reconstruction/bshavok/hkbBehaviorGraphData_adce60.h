// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkbBehaviorGraphData: EXE_RTTI STANDIN; the class of the table that its constructor stores
// hkbBehaviorGraphData::FinishLoadedObject: GUESS(low); named for what the body does
// attributeDefaults, variableInfos, characterPropertyInfos, eventInfos, variableBounds, variableInitialValues, stringData: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbVariableInfo, hkbEventInfo, hkbVariableBounds: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbBehaviorGraphData, attributeDefaults, variableInfos, stringData, hkbVariableInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// role, type, unknown05: GUESS(low)
// unk60: GUESS(low); unk60 is an array by the values its constructor stores
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkbBehaviorGraphStringData_adcf10.h"
#include "hkbNode.h"
#include "hkbVariableValueSet_adfe00.h"
#include "hkRefPtr.h"

struct hkbEventInfo;
struct hkbVariableBounds;

struct hkbVariableInfo
{
    std::uint8_t role[4];    // 00
    std::int8_t  type;       // 04
    std::uint8_t unknown05;  // 05
};
static_assert(sizeof(hkbVariableInfo) == 6, "hkbVariableInfo size");

class hkbBehaviorGraphData : public hkReferencedObject
{
public:
    hkbBehaviorGraphData();
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbBehaviorGraphData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    hkArray<float>                       attributeDefaults;       // 10
    hkArray<hkbVariableInfo>             variableInfos;           // 20
    hkArray<hkbVariableInfo>             characterPropertyInfos;  // 30
    hkArray<hkbEventInfo>                eventInfos;              // 40
    hkArray<hkbVariableBounds>           variableBounds;          // 50
    hkArray<void>                        unk60;                   // 60
    hkbVariableValueSet*                 variableInitialValues;   // 70
    hkRefPtr<hkbBehaviorGraphStringData> stringData;              // 78
};
static_assert(sizeof(hkbBehaviorGraphData) == 0x80, "hkbBehaviorGraphData size");
