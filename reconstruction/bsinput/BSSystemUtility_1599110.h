// Source exposure: mixed (the pinned image listing; run-time type information; CrashLogger PDB names; community headers; the public Fallout 4 and New Vegas sibling decompilations).
// Code origin: declarations follow the cited sibling and the image's run-time type information; offsets and slots come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_c_o2.cpp:840
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_c_o2.cpp:947
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bssystemutilities/bssystemutility.cpp:12
// Adapted bodies: BSSystemUtility::Destroy follows the unnamed function at f4blk_142920000_c_o2.cpp:947 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// BSSysInfoSystemUtility, BSDiscBootSystemUtility, BSSystemUtilitiesStrings, BSGameDataSystemUtility, BSCacheDriveSystemUtility, BSSystemUtility, BSGamepadEvent, BSSystemEvent, BSSaveDataEvent: EXE_RTTI STANDIN; partial views, only what the calls need
// BSSaveDataSystemUtility, BSWin32SaveDataSystemUtility, BSSaveDataSystemUtility::Unk_03, BSSaveDataSystemUtility::Unk_04, BSWin32SaveDataSystemUtility::GetSingleton: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSysInfoSystemUtility::Destroy, BSCacheDriveSystemUtility::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSystemUtility::Initialize, BSSystemUtility::Destroy, BSSystemUtility::InitializePlatform, BSSystemUtility::Shutdown, BSDiscBootSystemUtility::Initialize, BSSystemUtilitiesStrings::Initialize, titleName, networkId, networkSignature: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSystemUtilitiesStrings::GetSingleton: GUESS(low); as in the merged unit bscore/RefHolder2ef5f0.h
// Op15999d0, Op159dfc0, Op159edf0, Op159efb0: GUESS(low); after the merged unit leaves/StaticSingleton.h, whose getters return stand-in types
// Function159e070, Function1599b80, Function1599ab0, Function159ef00, Slot01, Slot02, Slot03 to Slot13, a_title, a_defaultTitleID, a_parentalLevel, a_allowDiscEjectChange, a_clearCacheDrive, a_networkId, a_networkSignature, unkNN: GUESS(low)
// BSTEventSource: from leaves/BSTEventSource.h; BSTEventSink: from declarations/BSTEventSink.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "leaves/BSTEventSource.h"

struct BSGamepadEvent;
class BSSystemEvent;
class BSSaveDataEvent;

// Tells about the machine the game runs on.
class BSSysInfoSystemUtility
{
public:
    virtual ~BSSysInfoSystemUtility();  // 00
    virtual void Slot01();              // 01
    virtual void Slot02();              // 02

    static BSSysInfoSystemUtility* Op159dfc0();  // callee at 0x159dfc0

    void Destroy();          // callee at 0x159e080
    void Function159e070();  // callee at 0x159e070
};

// Deals with starting from a disc.
class BSDiscBootSystemUtility
{
public:
    virtual ~BSDiscBootSystemUtility();                                                                               // 00
    virtual void Initialize(const char* a_defaultTitleID, std::uint32_t a_parentalLevel, bool a_allowDiscEjectChange);  // 01
    virtual void Slot02();                                                                                            // 02

    static BSDiscBootSystemUtility* Op159efb0();  // callee at 0x159efb0
};

// The platform-independent base of the save file helper.
class BSSaveDataSystemUtility : public BSTEventSource<BSSaveDataEvent>
{
public:
    virtual ~BSSaveDataSystemUtility();  // 00
    virtual void Slot01();               // 01
    virtual void Slot02();               // 02
    virtual void Unk_03();               // 03
    virtual void Unk_04();               // 04
};

class BSWin32SaveDataSystemUtility : public BSSaveDataSystemUtility
{
public:
    static BSWin32SaveDataSystemUtility* GetSingleton();  // callee at 0x159a8d0
};

// The texts the other utilities show.
class BSSystemUtilitiesStrings
{
public:
    virtual ~BSSystemUtilitiesStrings();  // 00
    virtual void Initialize();            // 01
    virtual void Slot02();                // 02

    static BSSystemUtilitiesStrings* GetSingleton();  // callee at 0x159db80
};

class BSGameDataSystemUtility
{
public:
    virtual ~BSGameDataSystemUtility();  // 00

    static BSGameDataSystemUtility* Op15999d0();  // callee at 0x15999d0

    void Function1599ab0();  // callee at 0x1599ab0
    void Function1599b80();  // callee at 0x1599b80
};

class BSCacheDriveSystemUtility
{
public:
    virtual ~BSCacheDriveSystemUtility();  // 00

    static BSCacheDriveSystemUtility* Op159edf0();  // callee at 0x159edf0

    void Function159ef00();            // callee at 0x159ef00
    void Initialize(bool a_clearCacheDrive);  // callee at 0x159eea0
};

// Runs what the game needs from the system it runs on, through the utilities above.
class BSSystemUtility :
    public BSTEventSink<BSGamepadEvent>,  // 00
    public BSTEventSource<BSSystemEvent>  // 08
{
public:
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void InitializePlatform(const char* a_title, const char* a_defaultTitleID, std::uint32_t a_parentalLevel,
        bool a_allowDiscEjectChange, bool a_clearCacheDrive);  // 05
    virtual void Shutdown();  // 06
    virtual void Slot07();    // 07
    virtual void Slot08();    // 08
    virtual void Slot09();    // 09
    virtual void Slot0A();    // 0A
    virtual void Slot0B();    // 0B
    virtual void Slot0C();    // 0C
    virtual void Slot0D();    // 0D
    virtual void Slot0E();    // 0E
    virtual void Slot0F();    // 0F
    virtual void Slot10();    // 10
    virtual void Slot11();    // 11
    virtual void Slot12();    // 12
    virtual void Slot13();    // 13

    // Starts all utilities for a title.
    void Initialize(const char* a_title, const char* a_defaultTitleID, std::uint32_t a_parentalLevel, bool a_allowDiscEjectChange,
        bool a_clearCacheDrive, const void* a_networkId, const void* a_networkSignature);  // compared: 0x1599110

    // Stops all utilities and forgets the title.
    void Destroy()
    {
        BSSysInfoSystemUtility::Op159dfc0()->Destroy();
        BSDiscBootSystemUtility::Op159efb0()->Slot02();
        BSWin32SaveDataSystemUtility::GetSingleton()->Unk_04();
        BSSystemUtilitiesStrings::GetSingleton()->Slot02();
        BSGameDataSystemUtility::Op15999d0()->Function1599b80();
        BSCacheDriveSystemUtility::Op159edf0()->Function159ef00();
        std::memset(titleName, 0, sizeof(titleName));
        unk11C = false;
        unk118 = 0;
        unkF0 = 0;
        unkF8 = 0;
        unk100 = 0;
        unk108 = 0;
        Shutdown();
    }

    char          titleName[128];    // 060
    const void*   networkId;         // 0E0
    const void*   networkSignature;  // 0E8
    std::uint64_t unkF0;             // 0F0
    std::uint64_t unkF8;             // 0F8
    std::uint64_t unk100;            // 100
    std::uint64_t unk108;            // 108
    std::uint64_t unk110;            // 110
    std::uint32_t unk118;            // 118
    bool          unk11C;            // 11C
};
static_assert(offsetof(BSSystemUtility, titleName) == 0x60, "BSSystemUtility::titleName offset");
static_assert(offsetof(BSSystemUtility, unk11C) == 0x11C, "BSSystemUtility::unk11C offset");
