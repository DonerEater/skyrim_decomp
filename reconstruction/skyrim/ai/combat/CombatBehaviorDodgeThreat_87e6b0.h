// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410e0000_2_f2.cpp declares CombatBehaviorDodgeThreat::aimController, CombatBehaviorDodgeThreat::checkThreatTimer, CombatBehaviorDodgeThreat::interruptedPath, CombatBehaviorDodgeThreat::path, CombatBehaviorDodgeThreat::waitTimer, CombatThreat::cachedLinearVelocity, CombatThreat::threatID, CombatThreat::threatLocation (read for names only; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// BSPathingRequest::start: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest, BSPathingRequest::~BSPathingRequest, CombatThreat, CombatBehaviorDodgeThreat: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// CombatThreat::threatHandle, CombatThreat::unk24, CombatBehaviorDodgeThreat::Exit, CombatBehaviorDodgeThreat::threat: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatThreat::threatID, CombatThreat::threatLocation, CombatThreat::cachedLinearVelocity, CombatBehaviorDodgeThreat::Update, CombatBehaviorDodgeThreat::path, CombatBehaviorDodgeThreat::interruptedPath, CombatBehaviorDodgeThreat::aimController, CombatBehaviorDodgeThreat::waitTimer, CombatBehaviorDodgeThreat::checkThreatTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members are spelled there with a type prefix (spPath, fReach)
#pragma once

#include "CombatPath.h"
#include "../../../bscore/BSTSmartPointer.h"

// What a path is asked for with.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    BSPathingLocation start;  // 10
};

// Something that a fighting actor moves out of the way of.
class CombatThreat : public CombatObject
{
public:
    std::uint32_t threatID;              // 10
    ObjectRefHandle threatHandle;          // 14
    NiPoint3      threatLocation;        // 18
    std::uint32_t unk24[13];     // 24
    NiPoint3      cachedLinearVelocity;  // 58
};

class CombatBehaviorDodgeThreat
{
public:
    void Update();
    void Exit();

    NiPointer<CombatPath>        path;    // 00
    BSTSmartPointer<BSPathingRequest> interruptedPath;  // 08
    NiPointer<CombatAimController>    aimController;    // 10
    NiPointer<CombatThreat>           threat;           // 18
    AITimer                      waitTimer;  // 20
    AITimer                      checkThreatTimer;  // 28
};
