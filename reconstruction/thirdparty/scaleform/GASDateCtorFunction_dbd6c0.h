// Source exposure: mixed (the pinned image listing; sibling-build symbol names; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after the merged thirdparty/scaleform/GASAsBroadcasterCtorFunction_db98b0.h and unmapped/support/GASDateProto_dbaa00.h; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASDateCtorFunction: GUESS(medium) STANDIN; the script class is the one whose functions and global name the image uses here; declared again because the merged GASDateCtorFunction_dbcc30.h builds on another view of GASCFunctionObject, which clashes with ScriptClassSetup.h
// GASDate: SYMBOLS(tesv-2013-map) STANDIN; declared again because the merged GASDateProto_dbaa00.h derives it from another view of GASObject and gives it no constructor
// gmtTime, gmtTimeOfDay, gmtYear, gmtDayOfYear, unk7C, localTime, localTimeOfDay, localYear, localDayOfYear, localOffset: GUESS(low); as in the merged GASDateProto_dbaa00.h
// DatePrototype, Functiondbd230, g_functions1a34ae0, g_functions1a34b00: GUESS(low) STANDIN
// a_context, a_prototype: GUESS(low)
#pragma once

#include "ScriptClassSetup.h"

// The function that script code calls to make an object of the class; not defined here (0xdbd230).
void Functiondbd230();

// The functions of the constructor itself.
extern const NameFunction g_functions1a34ae0[];

// The functions of the prototype object.
extern const NameFunction g_functions1a34b00[];

class GASDateCtorFunction : public GASCFunctionObject
{
public:
    explicit GASDateCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiondbd230)
    {
        AddConstMembersd1d920(this, a_context, g_functions1a34ae0, MemberFlags::kConstant);
    }
    ~GASDateCtorFunction() override;
};

// The script Date object. It keeps the same moment in GMT and in local time.
class GASDate : public BuiltinObject<0x14>
{
public:
    // Leaves the moment unset.
    GASDate(GASStringContext* a_context, GASObject* a_prototype) :
        BuiltinObject(a_context, a_prototype)
    {
    }
    ~GASDate() override;

    std::int64_t  gmtTime;         // 68
    std::int32_t  gmtTimeOfDay;    // 70
    std::int32_t  gmtYear;         // 74
    std::int32_t  gmtDayOfYear;    // 78
    std::uint32_t unk7C;           // 7C
    std::int64_t  localTime;       // 80
    std::int32_t  localTimeOfDay;  // 88
    std::int32_t  localYear;       // 8C
    std::int32_t  localDayOfYear;  // 90
    std::int32_t  localOffset;     // 94
};
static_assert(offsetof(GASDate, gmtTime) == 0x68, "GASDate::gmtTime offset");
static_assert(offsetof(GASDate, localTime) == 0x80, "GASDate::localTime offset");
static_assert(sizeof(GASDate) == 0x98, "GASDate size");

using DatePrototype = BuiltinPrototype<GASDate, g_functions1a34b00>;
static_assert(sizeof(DatePrototype) == 0xD8, "DatePrototype size");
