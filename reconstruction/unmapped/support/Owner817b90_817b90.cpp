// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community declarations and names from the 2013 symbol map through FreeFunction_442b40.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// 0x817b90 Owner817b90::LoadGame
// CI hash: 0x817b90 ?LoadGame@Owner817b90@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none.
#include "Owner817b90_817b90.h"

// Reads the object back from a load buffer.
void Owner817b90::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    Function442b40(a_buffer, &unk00);
    LoadValue817b90(a_buffer, unk04);
    LoadValue817b90(a_buffer, unk08);
    LoadValue817b90(a_buffer, unkA4);
    LoadValue817b90(a_buffer, unkA6);
    Function442b40(a_buffer, &unkA0);
    unk10.LoadGame(a_buffer);
    unk28.LoadGame(a_buffer);
    unk40.LoadGame(a_buffer);
    unk58.LoadGame(a_buffer);
    unk70.LoadGame(a_buffer);
    unk8C.LoadGame(a_buffer);
    unk90.LoadGame(a_buffer);
    unk88.LoadGame(a_buffer);
    unk94.LoadGame(a_buffer);
    unk98.LoadGame(a_buffer);
    unk9C.LoadGame(a_buffer);
}
