// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; sibling-build symbol names through bscore/MemoryManager.h; run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_f4.cpp:84
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b5240 Character::Function6b5240
// Adapted bodies: Character::Function6b5240 follows Actor::ForceUpdateCachedMovementType (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_f4.cpp:84, CC0-1.0), with the comparison and the message added;
// Movement::MaxSpeeds::MaxSpeeds, Movement::TypeData::TypeData and MovementMessage::operator new follow skyrim/ai/movement/MovementMessageMovementTypeChange_7a70f0.h
#include "Character_6b5240.h"

// Works the movement type out again for an actor in high process; when its name changed, stores it in the process
// and sends the movement controller a message with the old and the new one.
void Character::Function6b5240()
{
    if (!currentProcess || currentProcess->processLevel != PROCESS_TYPE::kHigh) {
        return;
    }

    Movement::TypeData previous;
    currentProcess->Function701250(previous);
    Movement::TypeData current;
    Function6ae5c0(current);
    if (previous.typeName.value != current.typeName.value) {
        currentProcess->Function702560(current);
        MovementMessageReceiver3350a40* const receiver = static_cast<MovementMessageReceiver3350a40*>(movementController->FindRegistrant(g_movementKey3350a40));
        if (receiver) {
            const BSTSmartPointer<MovementMessageMovementTypeChange> message(new MovementMessageMovementTypeChange(previous, current));
            receiver->FunctionSlot02(message);
        }
    }
}
