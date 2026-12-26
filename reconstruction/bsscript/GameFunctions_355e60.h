// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::StartConversation: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::StartConversation
// PackageLocation::PackageLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageLocation::~PackageLocation, PackageLocation::SetLocReference: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageLocation::unk00: GUESS(low)
#pragma once

#include "GameFunctions.h"

// The place a package names.
class PackageLocation
{
public:
    PackageLocation();                           // compared callee: 0x4a3370
    ~PackageLocation();                          // compared callee: 0x4a3460
    void SetLocReference(TESObjectREFR* a_ref);  // compared callee: 0x4a36b0

    std::uint8_t unk00[0x18];  // 00
};
