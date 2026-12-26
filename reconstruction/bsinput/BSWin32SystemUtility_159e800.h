// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and binary analysis through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the Steam accessors have the form of SteamUser in BSWin32SystemUtility_159e950.h.
// SPDX-License-Identifier: CC0-1.0
// BSWin32SystemUtility_159e800: EXE_RTTI STANDIN; the merged BSWin32SystemUtility headers leave the client, the pipe and the Deck flag out
// steamAPIInitialized, steamUtils: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk_05, steamClient, steamPipe, runsOnDeck, unk008, unk1E9, unk1FC, kMaxControllers, controllers, controllerCount: GUESS(low)
// SteamClient159e800, SteamUtils159e800, SteamUser159e800, SteamInput159e800, GetSteamInterface, g_steamClientContext, g_steamUserContext159e800, g_steamInputContext, g_utilsVersion, g_deckText, g_inputManifestPath, g_controllerText, a_context, a_pipe, a_version, a_explicitRunFrame, a_path, a_handles, Unk_00 to Unk_21: GUESS(low) STANDIN
// SteamAPI_Init, CreateSteamPipe, GetISteamUtils, IsSteamRunningOnSteamDeck, BLoggedOn, Init, SetInputActionManifestFilePath, GetConnectedControllers: GUESS(low); the public Steamworks names of these slots
// The Steam declarations are partial stand-ins with the public Steamworks names; nothing is copied from the SDK.
// SteamInternal_ContextInit: from BSWin32SystemUtility_159e950.h; Obj31c530: from Obj31c530.h; Obj159f540: from Obj159f540.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsinput/BSWin32SystemUtility_159e950.h"

// The Steam utility interface, declared up to the slot that is called.
class SteamUtils159e800
{
public:
    virtual void Unk_00() = 0;  // 00
    virtual void Unk_01() = 0;  // 01
    virtual void Unk_02() = 0;  // 02
    virtual void Unk_03() = 0;  // 03
    virtual void Unk_04() = 0;  // 04
    virtual void Unk_05() = 0;  // 05
    virtual void Unk_06() = 0;  // 06
    virtual void Unk_07() = 0;  // 07
    virtual void Unk_08() = 0;  // 08
    virtual void Unk_09() = 0;  // 09
    virtual void Unk_0A() = 0;  // 0A
    virtual void Unk_0B() = 0;  // 0B
    virtual void Unk_0C() = 0;  // 0C
    virtual void Unk_0D() = 0;  // 0D
    virtual void Unk_0E() = 0;  // 0E
    virtual void Unk_0F() = 0;  // 0F
    virtual void Unk_10() = 0;  // 10
    virtual void Unk_11() = 0;  // 11
    virtual void Unk_12() = 0;  // 12
    virtual void Unk_13() = 0;  // 13
    virtual void Unk_14() = 0;  // 14
    virtual void Unk_15() = 0;  // 15
    virtual void Unk_16() = 0;  // 16
    virtual void Unk_17() = 0;  // 17
    virtual void Unk_18() = 0;  // 18
    virtual void Unk_19() = 0;  // 19
    virtual void Unk_1A() = 0;  // 1A
    virtual void Unk_1B() = 0;  // 1B
    virtual void Unk_1C() = 0;  // 1C
    virtual void Unk_1D() = 0;  // 1D
    virtual void Unk_1E() = 0;  // 1E
    virtual void Unk_1F() = 0;  // 1F
    virtual void Unk_20() = 0;  // 20
    virtual void Unk_21() = 0;  // 21
    virtual bool IsSteamRunningOnSteamDeck() = 0;  // 22
};

// The Steam client interface, declared up to the last slot that is called.
class SteamClient159e800
{
public:
    virtual std::int32_t CreateSteamPipe() = 0;  // 00
    virtual void Unk_01() = 0;  // 01
    virtual void Unk_02() = 0;  // 02
    virtual void Unk_03() = 0;  // 03
    virtual void Unk_04() = 0;  // 04
    virtual void Unk_05() = 0;  // 05
    virtual void Unk_06() = 0;  // 06
    virtual void Unk_07() = 0;  // 07
    virtual void Unk_08() = 0;  // 08
    virtual SteamUtils159e800* GetISteamUtils(std::int32_t a_pipe, const char* a_version) = 0;  // 09
};

// The Steam user interface, declared up to the slot that is called.
class SteamUser159e800
{
public:
    virtual void Unk_00() = 0;  // 00
    virtual bool BLoggedOn() = 0;    // 01
};

// The Steam input interface, declared up to the last slot that is called.
class SteamInput159e800
{
public:
    virtual bool Init(bool a_explicitRunFrame) = 0;  // 00
    virtual void Unk_01() = 0;  // 01
    virtual bool SetInputActionManifestFilePath(const char* a_path) = 0;  // 02
    virtual void Unk_03() = 0;  // 03
    virtual void Unk_04() = 0;  // 04
    virtual void Unk_05() = 0;  // 05
    virtual std::int32_t GetConnectedControllers(std::uint64_t* a_handles) = 0;  // 06
};

extern "C" __declspec(dllimport) bool SteamAPI_Init();  // import at 0x17c93a8

extern void* g_steamClientContext[];       // 0x20d9830
extern void* g_steamUserContext159e800[];  // 0x20d9848
extern void* g_steamInputContext[];        // 0x20d9878

extern const char g_utilsVersion[];       // 0x1906c40
extern const char g_deckText[];           // 0x1b52650
extern const char g_inputManifestPath[];  // 0x1b52668
extern const char g_controllerText[];     // 0x1b52688

// Fetches the interface that a context holds.
template <class T>
inline T* GetSteamInterface(void* a_context)
{
    return *static_cast<T**>(SteamInternal_ContextInit(a_context));
}

class BSWin32SystemUtility_159e800
{
public:
    static constexpr std::size_t kMaxControllers = 16;

    void Unk_05();  // slot 5, compared: 0x159e800

    std::uint8_t        unk000[0x1E8];        // 000
    bool                steamAPIInitialized;  // 1E8
    std::uint8_t        unk1E9[0x7];          // 1E9
    SteamClient159e800* steamClient;          // 1F0
    std::int32_t        steamPipe;            // 1F8
    std::uint32_t       unk1FC;               // 1FC
    SteamUtils159e800*  steamUtils;           // 200
    bool                runsOnDeck;           // 208
};
static_assert(offsetof(BSWin32SystemUtility_159e800, steamAPIInitialized) == 0x1E8, "steamAPIInitialized offset");
static_assert(offsetof(BSWin32SystemUtility_159e800, steamClient) == 0x1F0, "steamClient offset");
static_assert(offsetof(BSWin32SystemUtility_159e800, steamPipe) == 0x1F8, "steamPipe offset");
static_assert(offsetof(BSWin32SystemUtility_159e800, steamUtils) == 0x200, "steamUtils offset");
static_assert(offsetof(BSWin32SystemUtility_159e800, runsOnDeck) == 0x208, "runsOnDeck offset");
