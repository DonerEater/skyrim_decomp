// Source exposure: mixed (the pinned image listing; community declarations; Skyrim LE symbol map; CrashLogger PDB names).
// Code origin: written from the pinned image listing; both constructors follow GASImeObject and GASImeProto (thirdparty/scaleform/GASPrototype_db89d0.h and GASPrototype_dd1850.cpp, MIT) and the members of GASDate the merged unmapped/support/GASDateProto_dbaa00.h (MIT). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASDateProto: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because the class in the merged GASDateProto_dbaa00.h has no base class, no data and no constructor
// GASDate: SYMBOLS(tesv-2013-map) STANDIN; declared again because the merged GASDateProto_dbaa00.h derives it from another view of GASObject and gives it no constructor
// gmtTime, gmtTimeOfDay, gmtYear, gmtDayOfYear, unk7C, localTime, localTimeOfDay, localYear, localDayOfYear, localOffset: GUESS(low); as in the merged GASDateProto_dbaa00.h
// GASDateProto::functions1a34b00, a_context, a_prototype, a_constructor: GUESS(low) STANDIN
// GASObject, GASPrototype, GASStringContext, NamedFunction, ScriptFunctionHandle, ScriptMemberFlags: from thirdparty/scaleform/GASPrototype_db89d0.h, labelled there
// Adapted bodies: GASDateProto::GASDateProto from GASImeProto::GASImeProto (thirdparty/scaleform/GASPrototype_dd1850.cpp, MIT); GASDate::GASDate from GASImeObject::GASImeObject (thirdparty/scaleform/GASPrototype_db89d0.h, MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASPrototype_db89d0.h"

// The script Date object. It keeps the same moment in GMT and in local time.
class GASDate : public GASObject
{
public:
    // Takes over the prototype and leaves the moment unset.
    GASDate(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context)
    {
        Set__proto__(a_context, a_prototype);
    }

    std::int64_t  gmtTime;         // 68, in milliseconds
    std::int32_t  gmtTimeOfDay;    // 70, in milliseconds
    std::int32_t  gmtYear;         // 74
    std::int32_t  gmtDayOfYear;    // 78
    std::uint32_t unk7C;           // 7C
    std::int64_t  localTime;       // 80, in milliseconds
    std::int32_t  localTimeOfDay;  // 88, in milliseconds
    std::int32_t  localYear;       // 8C
    std::int32_t  localDayOfYear;  // 90
    std::int32_t  localOffset;     // 94, in milliseconds
};
static_assert(offsetof(GASDate, gmtTime) == 0x68, "GASDate::gmtTime offset");
static_assert(offsetof(GASDate, localTime) == 0x80, "GASDate::localTime offset");
static_assert(sizeof(GASDate) == 0x98, "GASDate size");

// The prototype object of the date class.
class GASDateProto : public GASPrototype<GASDate>
{
public:
    GASDateProto(GASStringContext* a_context, GASObject* a_prototype, const ScriptFunctionHandle& a_constructor);  // compared: 0xdbcc90

    // The functions that scripts call.
    static const NamedFunction functions1a34b00[];
};
static_assert(sizeof(GASDateProto) == 0xD8, "GASDateProto size");
