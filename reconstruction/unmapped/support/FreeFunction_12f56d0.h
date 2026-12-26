// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12f56d0, Function12f5790, Function12f5900, Function12f59f0, a_builder, a_text, a_extraText, a_time: GUESS(low)
// BeginNamedObject_1300ff0, EndObject_13010b0, a_name: GUESS(low) STANDIN; the merged units of the two callees type the builder as structures of their own, here it has the class that the other callees give it
// ClientView12f56d0, RootView12f56d0, GetRootView_12fc5f0, unk0000, client, kind: GUESS(low) STANDIN; ServiceRoot12fc5f0.h has the same two objects, with this number inside bytes of unknown meaning
// GameInfo12fc810, GetGameInfo_12fc810, GetText_12fc9f0, a_info: GUESS(low) STANDIN; only the calls are known
// _Xtime_get_ticks: CRASHLOGGER_PDB(59818@2026.10.24); the clock of the C++ runtime library, in steps of 100 nanoseconds
// g_text1ae5340, g_text1ae5350, g_text1ae5360, g_text1ae5370, g_text1ae5380, g_text1ae5390, g_text1ae539c, g_text1ae93f8: GUESS(low); each text is named by its address
// GetClientKindText, AddTextIfAny, time, now: GUESS(low)
// bnet::_impl::JsonBuilder: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// Function128ab20, Function12f4df0, Function12f5d20, Function133f160: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../wrappers/FreeFunction_133f160.h"
#include "FreeFunction_128ab20.h"
#include "FreeFunction_12f4df0.h"
#include "FreeFunction_12f5d20.h"

// Presumably opens a nested object with that name in the text being built.
void BeginNamedObject_1300ff0(bnet::_impl::JsonBuilder* a_builder, const char* a_name);  // callee at 0x1300ff0

// Presumably closes the nested object.
void EndObject_13010b0(bnet::_impl::JsonBuilder* a_builder);  // callee at 0x13010b0

// The client of the online service, seen for one number.
struct ClientView12f56d0
{
    std::uint8_t unk0000[0xD9C0];  // 0000
    std::int32_t kind;             // D9C0, turned into a text by 0x12f5d20
};
static_assert(offsetof(ClientView12f56d0, kind) == 0xD9C0, "ClientView12f56d0::kind offset");

// The object that holds the state of the online service. guess: it owns the client; ServiceRoot12fc5f0.h has a plain pointer there.
struct RootView12f56d0
{
    std::uint8_t                       unk0000[0x1A70];  // 0000
    std::unique_ptr<ClientView12f56d0> client;           // 1A70
};
static_assert(offsetof(RootView12f56d0, client) == 0x1A70, "RootView12f56d0::client offset");

RootView12f56d0* GetRootView_12fc5f0();  // callee at 0x12fc5f0

struct GameInfo12fc810;
GameInfo12fc810* GetGameInfo_12fc810();                     // callee at 0x12fc810
const char*      GetText_12fc9f0(GameInfo12fc810* a_info);  // callee at 0x12fc9f0

extern "C" long long _Xtime_get_ticks();  // callee at 0x15a6ede

// The names of the values, and one text that is written as a value.
extern const char  g_text1ae5340[];
extern const char  g_text1ae5350[];
extern const char  g_text1ae5360[];
extern const char  g_text1ae5370[];
extern const char  g_text1ae5380[];
extern const char  g_text1ae5390[];
extern const char  g_text1ae539c[];
extern const char* g_text1ae93f8;

// Returns the text for the kind of the service's client.
inline const char* GetClientKindText()
{
    return Function12f5d20(GetRootView_12fc5f0()->client->kind);
}

// Adds a_text under a_name unless it is null or empty.
inline void AddTextIfAny(bnet::_impl::JsonBuilder* a_builder, const char* a_name, const char* a_text)
{
    if (a_text && *a_text) {
        Function128ab20(a_builder, a_name, a_text);
    }
}

void Function12f56d0(bnet::_impl::JsonBuilder* a_builder, const char* a_text);  // compared: 0x12f56d0

// These three write the same values and differ only in where the extra text goes.
void Function12f5790(bnet::_impl::JsonBuilder* a_builder, const char* a_text, const char* a_extraText, std::int64_t a_time);  // compared: 0x12f5790
void Function12f5900(bnet::_impl::JsonBuilder* a_builder, const char* a_text, const char* a_extraText, std::int64_t a_time);  // compared: 0x12f5900
void Function12f59f0(bnet::_impl::JsonBuilder* a_builder, const char* a_text, const char* a_extraText, std::int64_t a_time);  // compared: 0x12f59f0
