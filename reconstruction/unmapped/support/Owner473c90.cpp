// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from this project's reconstruction of 0x477380 (reconstruction/unmapped/support/BGSProcedureLockUnlockExecState_477380.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: Function473c90 from BGSProcedureLockUnlockExecState::LoadGame (same project).
// CI hash: 0x473c90 ?Function473c90@Owner473c90@@QEAAXPEAVBGSLoadGameBuffer@@PEBX@Z
// 0x473c90 Owner473c90::Function473c90
#include "Owner473c90.h"

// Loads the optional nested execution state by its factory name.
void Owner473c90::Function473c90(BGSLoadGameBuffer* buffer, const void*)
{
    std::uint8_t hasSubState;
    buffer->LoadDataEndian(&hasSubState, 1, 1);
    if (hasSubState)
    {
        LockUnlockSubState* subState = nullptr;
        BSFixedString typeName;
        buffer->LoadFixedString(&typeName);

        LockUnlockFactory* factory = GetLockUnlockFactoryMap()->FindFactory(typeName);
        if (factory)
        {
            subState = factory->Create();
        }
        // NOTE: original calls LoadGame without testing subState, although it is only set when the factory is found.
        subState->LoadGame(buffer);
        subState08 = subState;
    }
}
