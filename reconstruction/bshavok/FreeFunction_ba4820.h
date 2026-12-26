// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callees work on its list of extensions at 0x278
// hkpWorldExtension: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// world, id, attachmentCount: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionba4820, Functionb597b0, Functionb59700, a_world, a_id, a_extension, extension, kExtensionId: GUESS(low)
// hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject.h"

class hkpWorld;

// An object that is attached to a physics world and counts how often it was asked for.
class hkpWorldExtension : public hkReferencedObject
{
public:
    hkpWorld*     world;            // 10
    std::int32_t  id;               // 18
    std::uint16_t attachmentCount;  // 1C
};
static_assert(offsetof(hkpWorldExtension, id) == 0x18, "id offset");
static_assert(offsetof(hkpWorldExtension, attachmentCount) == 0x1C, "attachmentCount offset");
static_assert(sizeof(hkpWorldExtension) == 0x20, "hkpWorldExtension size");

hkpWorldExtension* Functionb597b0(hkpWorld* a_world, std::int32_t a_id);        // callee at 0xb597b0; presumably finds the extension with this identifier
void Functionb59700(hkpWorld* a_world, hkpWorldExtension* a_extension);         // callee at 0xb59700; presumably takes the extension out of the world

// Gives up one use of the extension with the identifier 1001.
void Functionba4820(hkpWorld* a_world);
