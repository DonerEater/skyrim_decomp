// Source exposure: mixed (this project's unit for 0xe252e0; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// GFxConstShapeWithStyles: CRASHLOGGER_PDB(59818@2026.10.24)
// FillStylee256e0, LineStylee256e0, Registrye256e0, Paire256e0, ShapeBasee256e0: GUESS(low) STANDIN
// g_globalHeapcff340: from unmapped/support/FreeFunction_cff340.h, labelled there
// a_memory, unk00, unk08, Remove, a_shape, registry, unk30, unk28, unk38, i, fillStyleCount, fillStyles, lineStyleCount, lineStyles, unk60, unk10, unk18, unk20: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_cff340.h"

#include <cstdint>

struct FillStylee256e0
{
    ~FillStylee256e0();  // callee at 0xe03a50

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};

class LineStylee256e0
{
public:
    virtual ~LineStylee256e0();

    std::uint64_t unk08[3];  // 08
};

class Registrye256e0
{
public:
    void Remove(void* a_shape);  // callee at 0xdf1ac0
};

class Paire256e0
{
public:
    virtual ~Paire256e0();
};

// guess: the shape without its styles.
class ShapeBasee256e0
{
public:
    virtual ~ShapeBasee256e0()
    {
        if (registry) {
            registry->Remove(this);
        }
        registry = nullptr;
        delete unk30;
        unk30 = nullptr;
    }

    static void operator delete(void* a_memory) { g_globalHeapcff340->Free(a_memory); }

    std::uint64_t   unk08[3];  // 08
    Registrye256e0* registry;  // 20
    std::uint64_t   unk28;     // 28
    Paire256e0*     unk30;     // 30
    std::uint64_t   unk38[2];  // 38
};

class GFxConstShapeWithStyles : public ShapeBasee256e0
{
public:
    ~GFxConstShapeWithStyles() override
    {
        for (std::uint32_t i = 0; i < fillStyleCount; ++i) {
            fillStyles[i].~FillStylee256e0();
        }
        g_globalHeapcff340->Free(fillStyles);
        for (std::uint32_t i = 0; i < lineStyleCount; ++i) {
            lineStyles[i].~LineStylee256e0();
        }
        g_globalHeapcff340->Free(lineStyles);
    }

    GFxConstShapeWithStyles();

    FillStylee256e0* fillStyles;      // 48
    LineStylee256e0* lineStyles;      // 50
    std::uint32_t    fillStyleCount;  // 58
    std::uint32_t    lineStyleCount;  // 5C
    std::uint64_t    unk60[3];        // 60
};
