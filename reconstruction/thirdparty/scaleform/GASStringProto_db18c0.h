// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASStringProto: CRASHLOGGER_PDB(59818@2026.10.24)
// g_className_183dd78: OBSERVED; the class names in the image
// GASStringProto::charAt, GASStringProto::concat, GASStringProto::localeCompare, GASStringProto::slice, GASStringProto::split, GASStringProto::substr, GASStringProto::substring: OBSERVED; the names of native functions in the tables of the image
// GASStringObject: GUESS(low) STANDIN
// GASStringObject::value, GASStringProto::Substring_db40d0, GASStringProto::Split_db3d00, GASStringProto::kToTheEnd, GASStringProto::kNoLimit: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "GASFnCall_d0c840.h"

#include <cstddef>
#include <cstdint>

extern const char g_className_183dd78[];  // 0x183dd78, the script name of the String class

// The script String object: a text with the members of an object.
class GASStringObject : public GASObject
{
public:
    ASConstString value;  // 68
};
static_assert(offsetof(GASStringObject, value) == 0x68, "GASStringObject::value offset");

// The native functions of the script String class that this unit holds. Places and lengths count characters.
class GASStringProto
{
public:
    static void charAt(const GASFnCall& a_call);
    static void concat(const GASFnCall& a_call);
    static void localeCompare(const GASFnCall& a_call);
    static void slice(const GASFnCall& a_call);
    static void split(const GASFnCall& a_call);
    static void substr(const GASFnCall& a_call);
    static void substring(const GASFnCall& a_call);

    // Returns a_count characters from a_start on; kToTheEnd takes all of them.
    static ASConstString Substring_db40d0(const ASConstString& a_text, std::int32_t a_start, std::int32_t a_count);
    // Returns a new array; a null delimiter puts the whole text into one element. Guess from the calls alone.
    static void Split_db3d00(GASObject** a_parts, GASEnvironment* a_env, const ASConstString& a_text, const char* a_delimiter, std::int32_t a_limit);

    static constexpr std::int32_t kToTheEnd = -1;
    static constexpr std::int32_t kNoLimit = 0x3FFFFFFF;
};
