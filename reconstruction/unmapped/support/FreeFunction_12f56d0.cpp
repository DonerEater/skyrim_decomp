// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12f56d0 Function12f56d0
// CI hash: 0x12f56d0 ?Function12f56d0@@YAXPEAVJsonBuilder@_impl@bnet@@PEBD@Z
// 0x12f5790 Function12f5790
// CI hash: 0x12f5790 ?Function12f5790@@YAXPEAVJsonBuilder@_impl@bnet@@PEBD1_J@Z
// 0x12f5900 Function12f5900
// CI hash: 0x12f5900 ?Function12f5900@@YAXPEAVJsonBuilder@_impl@bnet@@PEBD1_J@Z
// 0x12f59f0 Function12f59f0
// CI hash: 0x12f59f0 ?Function12f59f0@@YAXPEAVJsonBuilder@_impl@bnet@@PEBD1_J@Z
// Adapted bodies: none.
#include "FreeFunction_12f56d0.h"

// Writes a nested object with a_text, the client's kind, the current time and, under two names, one fixed text.
// The time is divided by 10000 first, which turns steps of 100 nanoseconds into milliseconds.
void Function12f56d0(bnet::_impl::JsonBuilder* a_builder, const char* a_text)
{
    std::int64_t time;
    const std::int64_t now = _Xtime_get_ticks();
    Function133f160(now, &time);
    BeginNamedObject_1300ff0(a_builder, g_text1ae5340);
    Function128ab20(a_builder, g_text1ae5350, a_text);
    Function128ab20(a_builder, g_text1ae5360, GetClientKindText());
    Function128ab20(a_builder, g_text1ae5370, g_text1ae93f8);
    Function12f4df0(a_builder, g_text1ae5380, time);
    Function128ab20(a_builder, g_text1ae5390, g_text1ae93f8);
    EndObject_13010b0(a_builder);
}

// Writes a nested object with a_text, the client's kind, a text about the game, a_time and a fixed text; a_extraText comes last.
// The time is divided by 10000 first, which turns steps of 100 nanoseconds into milliseconds.
void Function12f5790(bnet::_impl::JsonBuilder* a_builder, const char* a_text, const char* a_extraText, std::int64_t a_time)
{
    std::int64_t time;
    Function133f160(a_time, &time);
    BeginNamedObject_1300ff0(a_builder, g_text1ae5340);
    Function128ab20(a_builder, g_text1ae5350, a_text);
    Function128ab20(a_builder, g_text1ae5360, GetClientKindText());
    Function128ab20(a_builder, g_text1ae5370, GetText_12fc9f0(GetGameInfo_12fc810()));
    Function12f4df0(a_builder, g_text1ae5380, time);
    Function128ab20(a_builder, g_text1ae5390, g_text1ae93f8);
    AddTextIfAny(a_builder, g_text1ae539c, a_extraText);
    EndObject_13010b0(a_builder);
}

// Writes the same values as 0x12f5790, with a_extraText before the fixed text.
// The time is divided by 10000 first, which turns steps of 100 nanoseconds into milliseconds.
void Function12f5900(bnet::_impl::JsonBuilder* a_builder, const char* a_text, const char* a_extraText, std::int64_t a_time)
{
    std::int64_t time;
    Function133f160(a_time, &time);
    BeginNamedObject_1300ff0(a_builder, g_text1ae5340);
    Function128ab20(a_builder, g_text1ae5350, a_text);
    Function128ab20(a_builder, g_text1ae5360, GetClientKindText());
    Function128ab20(a_builder, g_text1ae5370, GetText_12fc9f0(GetGameInfo_12fc810()));
    Function12f4df0(a_builder, g_text1ae5380, time);
    AddTextIfAny(a_builder, g_text1ae539c, a_extraText);
    Function128ab20(a_builder, g_text1ae5390, g_text1ae93f8);
    EndObject_13010b0(a_builder);
}

// Writes the same values as 0x12f5790, with a_extraText before the time.
// The time is divided by 10000 first, which turns steps of 100 nanoseconds into milliseconds.
void Function12f59f0(bnet::_impl::JsonBuilder* a_builder, const char* a_text, const char* a_extraText, std::int64_t a_time)
{
    std::int64_t time;
    Function133f160(a_time, &time);
    BeginNamedObject_1300ff0(a_builder, g_text1ae5340);
    Function128ab20(a_builder, g_text1ae5350, a_text);
    Function128ab20(a_builder, g_text1ae5360, GetClientKindText());
    Function128ab20(a_builder, g_text1ae5370, GetText_12fc9f0(GetGameInfo_12fc810()));
    AddTextIfAny(a_builder, g_text1ae539c, a_extraText);
    Function12f4df0(a_builder, g_text1ae5380, time);
    Function128ab20(a_builder, g_text1ae5390, g_text1ae93f8);
    EndObject_13010b0(a_builder);
}
