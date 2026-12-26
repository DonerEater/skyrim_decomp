// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers, through NiPSysGravityModifier_f9d470.h).
// Code origin: the same steps as the matched NiPSysGravityModifier::ProcessClone, written for ten other modifiers in the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysAgeDeathModifier, NiPSysAgeDeathModifier::ProcessClone, NiPSysVolumeEmitter, NiPSysVolumeEmitter::ProcessClone, NiPSysAgeDeathModifier_fa6950, NiPSysVolumeEmitter_fc0420: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier, NiCloningProcess: from NiPSysGravityModifier_f9d470.h, labelled there
// LinkedModifier_fa5670, LinkedModifier_fac190, LinkedModifier_fad100, LinkedModifier_fb0a90, LinkedModifier_fb7e10, LinkedModifier_fbb920, LinkedModifier_fbc6a0, LinkedModifier_fc11c0: STANDIN GUESS(low); the classes are not identified
// ProcessClone (on the LinkedModifier classes), GetAt: as in NiPSysGravityModifier_f9d470.h; NiAVObject and NiPSysSpawnModifier as member types: GUESS(low)
// linked30, linked38, linked70, unk30, a_cloning, cloned, clone: GUESS(low)
// Adapted bodies: each follows the body of the merged twin in gamebryo/niparticle/NiPSysGravityModifier_f9d470.cpp
#pragma once

#include "NiPSysGravityModifier_f9d470.h"

class NiPSysSpawnModifier;

// Partial view of NiPSysModifier: a derived class, cloned at 0xfa5670, with the one member that the clone copies.
class LinkedModifier_fa5670 : public NiPSysModifier
{
public:
    void ProcessClone(NiCloningProcess* a_cloning);  // compared: 0xfa5670

    NiAVObject* linked30;  // 30
};
static_assert(offsetof(LinkedModifier_fa5670, linked30) == 0x30, "linked30 offset");

// Partial view of NiPSysModifier: a derived class, cloned at 0xfa6950, with the one member that the clone copies.
class NiPSysAgeDeathModifier_fa6950 : public NiPSysModifier
{
public:
    void ProcessClone(NiCloningProcess* a_cloning);  // compared: 0xfa6950

    std::uint8_t unk30[0x8];  // 30
    NiPSysSpawnModifier* linked38;  // 38
};
static_assert(offsetof(NiPSysAgeDeathModifier_fa6950, linked38) == 0x38, "linked38 offset");

// Partial view of NiPSysModifier: a derived class, cloned at 0xfac190, with the one member that the clone copies.
class LinkedModifier_fac190 : public NiPSysModifier
{
public:
    void ProcessClone(NiCloningProcess* a_cloning);  // compared: 0xfac190

    NiAVObject* linked30;  // 30
};
static_assert(offsetof(LinkedModifier_fac190, linked30) == 0x30, "linked30 offset");

// Partial view of NiPSysModifier: a derived class, cloned at 0xfad100, with the one member that the clone copies.
class LinkedModifier_fad100 : public NiPSysModifier
{
public:
    void ProcessClone(NiCloningProcess* a_cloning);  // compared: 0xfad100

    NiAVObject* linked30;  // 30
};
static_assert(offsetof(LinkedModifier_fad100, linked30) == 0x30, "linked30 offset");

// Partial view of NiPSysModifier: a derived class, cloned at 0xfb0a90, with the one member that the clone copies.
class LinkedModifier_fb0a90 : public NiPSysModifier
{
public:
    void ProcessClone(NiCloningProcess* a_cloning);  // compared: 0xfb0a90

    NiAVObject* linked30;  // 30
};
static_assert(offsetof(LinkedModifier_fb0a90, linked30) == 0x30, "linked30 offset");

// Partial view of NiPSysModifier: a derived class, cloned at 0xfb7e10, with the one member that the clone copies.
class LinkedModifier_fb7e10 : public NiPSysModifier
{
public:
    void ProcessClone(NiCloningProcess* a_cloning);  // compared: 0xfb7e10

    NiAVObject* linked30;  // 30
};
static_assert(offsetof(LinkedModifier_fb7e10, linked30) == 0x30, "linked30 offset");

// Partial view of NiPSysModifier: a derived class, cloned at 0xfbb920, with the one member that the clone copies.
class LinkedModifier_fbb920 : public NiPSysModifier
{
public:
    void ProcessClone(NiCloningProcess* a_cloning);  // compared: 0xfbb920

    NiAVObject* linked30;  // 30
};
static_assert(offsetof(LinkedModifier_fbb920, linked30) == 0x30, "linked30 offset");

// Partial view of NiPSysModifier: a derived class, cloned at 0xfbc6a0, with the one member that the clone copies.
class LinkedModifier_fbc6a0 : public NiPSysModifier
{
public:
    void ProcessClone(NiCloningProcess* a_cloning);  // compared: 0xfbc6a0

    NiAVObject* linked30;  // 30
};
static_assert(offsetof(LinkedModifier_fbc6a0, linked30) == 0x30, "linked30 offset");

// Partial view of NiPSysModifier: a derived class, cloned at 0xfc0420, with the one member that the clone copies.
class NiPSysVolumeEmitter_fc0420 : public NiPSysModifier
{
public:
    void ProcessClone(NiCloningProcess* a_cloning);  // compared: 0xfc0420

    std::uint8_t unk30[0x40];  // 30
    NiAVObject* linked70;  // 70
};
static_assert(offsetof(NiPSysVolumeEmitter_fc0420, linked70) == 0x70, "linked70 offset");

// Partial view of NiPSysModifier: a derived class, cloned at 0xfc11c0, with the one member that the clone copies.
class LinkedModifier_fc11c0 : public NiPSysModifier
{
public:
    void ProcessClone(NiCloningProcess* a_cloning);  // compared: 0xfc11c0

    NiAVObject* linked30;  // 30
};
static_assert(offsetof(LinkedModifier_fc11c0, linked30) == 0x30, "linked30 offset");
