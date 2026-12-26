// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkXmlLexAnalyzer, advance, void: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkXmlLexAnalyzer::advance(void); the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xcc7a10 Objcc7a10::Functioncc7a10
// CI hash: 0xcc7a10 ?Functioncc7a10@Objcc7a10@@QEAAHXZ
// Adapted bodies: none.
#include "Objcc7a10.h"

int Objcc7a10::Functioncc7a10()
{
    Calleecc0b50(&unk10);
    if ((unk50 & 1) != 0)
    {
        return Calleecc7b00(this);
    }
    return Calleecc7e20(this);
}
