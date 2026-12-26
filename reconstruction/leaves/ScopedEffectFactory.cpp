// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x5c4ed0 ScopedEffectFactory::Op5c4ed0
// CI hash: 0x5c4ed0 ?Op5c4ed0@ScopedEffectFactory@@SAPEAUDerived_5c4ed0@@PEAX00@Z
// 0x5c5620 ScopedEffectFactory::Op5c5620
// CI hash: 0x5c5620 ?Op5c5620@ScopedEffectFactory@@SAPEAUDerived_5c5620@@PEAX00@Z
// 0x5c5b90 ScopedEffectFactory::Op5c5b90
// CI hash: 0x5c5b90 ?Op5c5b90@ScopedEffectFactory@@SAPEAUDerived_5c5b90@@PEAX00@Z
// 0x5c6520 ScopedEffectFactory::Op5c6520
// CI hash: 0x5c6520 ?Op5c6520@ScopedEffectFactory@@SAPEAUDerived_5c6520@@PEAX00@Z
// 0x5c6d10 ScopedEffectFactory::Op5c6d10
// CI hash: 0x5c6d10 ?Op5c6d10@ScopedEffectFactory@@SAPEAUDerived_5c6d10@@PEAX00@Z
// 0x5c7db0 ScopedEffectFactory::Op5c7db0
// CI hash: 0x5c7db0 ?Op5c7db0@ScopedEffectFactory@@SAPEAUDerived_5c7db0@@PEAX00@Z
// 0x5c8e70 ScopedEffectFactory::Op5c8e70
// CI hash: 0x5c8e70 ?Op5c8e70@ScopedEffectFactory@@SAPEAUDerived_5c8e70@@PEAX00@Z
// 0x5d8b60 ScopedEffectFactory::Op5d8b60
// CI hash: 0x5d8b60 ?Op5d8b60@ScopedEffectFactory@@SAPEAUDerived_5d8b60@@PEAX00@Z
// 0x5e2820 ScopedEffectFactory::Op5e2820
// CI hash: 0x5e2820 ?Op5e2820@ScopedEffectFactory@@SAPEAUDerived_5e2820@@PEAX00@Z
// 0x5e2bf0 ScopedEffectFactory::Op5e2bf0
// CI hash: 0x5e2bf0 ?Op5e2bf0@ScopedEffectFactory@@SAPEAUDerived_5e2bf0@@PEAX00@Z
#include "ScopedEffectFactory.h"

// Allocate 0x90-byte derived object under TLS memory context 0x5f.
Derived_5c4ed0* ScopedEffectFactory::Op5c4ed0(void* a, void* b, void* c)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new Derived_5c4ed0(a, b, c);
}

// Allocate 0x98-byte derived object under TLS memory context 0x5f.
Derived_5c5620* ScopedEffectFactory::Op5c5620(void* a, void* b, void* c)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new Derived_5c5620(a, b, c);
}

// Allocate 0x90-byte derived object under TLS memory context 0x5f.
Derived_5c5b90* ScopedEffectFactory::Op5c5b90(void* a, void* b, void* c)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new Derived_5c5b90(a, b, c);
}

// Allocate 0x90-byte derived object under TLS memory context 0x5f.
Derived_5c6520* ScopedEffectFactory::Op5c6520(void* a, void* b, void* c)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new Derived_5c6520(a, b, c);
}

// Allocate 0x90-byte derived object under TLS memory context 0x5f.
Derived_5c6d10* ScopedEffectFactory::Op5c6d10(void* a, void* b, void* c)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new Derived_5c6d10(a, b, c);
}

// Allocate 0x90-byte derived object under TLS memory context 0x5f.
Derived_5c7db0* ScopedEffectFactory::Op5c7db0(void* a, void* b, void* c)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new Derived_5c7db0(a, b, c);
}

// Allocate 0x98-byte derived object under TLS memory context 0x5f.
Derived_5c8e70* ScopedEffectFactory::Op5c8e70(void* a, void* b, void* c)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new Derived_5c8e70(a, b, c);
}

// Allocate 0x98-byte derived object under TLS memory context 0x5f.
Derived_5d8b60* ScopedEffectFactory::Op5d8b60(void* a, void* b, void* c)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new Derived_5d8b60(a, b, c);
}

// Allocate 0x90-byte derived object under TLS memory context 0x5f.
Derived_5e2820* ScopedEffectFactory::Op5e2820(void* a, void* b, void* c)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new Derived_5e2820(a, b, c);
}

// Allocate 0x90-byte derived object under TLS memory context 0x5f.
Derived_5e2bf0* ScopedEffectFactory::Op5e2bf0(void* a, void* b, void* c)
{
    ScopedCtx_147420 ctx(0x5fu);
    return new Derived_5e2bf0(a, b, c);
}
