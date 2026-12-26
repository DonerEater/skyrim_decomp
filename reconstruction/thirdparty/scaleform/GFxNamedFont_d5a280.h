// Source exposure: mixed (community headers through the included headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// GFxFontResource: CRASHLOGGER_PDB(59818@2026.10.24)
// Remove, GetName, font, CompareNoCase, Release, refCount, list, flags, name, source: GUESS(low)
// GFxNamedFontList, GFxFontFace, GFxNamedFont: STANDIN GUESS(low)
#pragma once

#include "GFxResource_d06e70.h"
#include "GString_cff530.h"

class GFxNamedFont;

// Keeps the named fonts of a movie; it is told when one of them goes away. Only one function of it is declared.
class GFxNamedFontList
{
public:
    void Remove(GFxNamedFont* a_font);  // callee at 0xdfc3a0
};

// The letters of a font. Partial virtual table.
class GFxFontFace
{
public:
    virtual ~GFxFontFace();               // 00
    virtual void        Unk_01(void);     // 01
    virtual void        Unk_02(void);     // 02
    virtual void        Unk_03(void);     // 03
    virtual void        Unk_04(void);     // 04
    virtual void        Unk_05(void);     // 05
    virtual void        Unk_06(void);     // 06
    virtual void        Unk_07(void);     // 07
    virtual void        Unk_08(void);     // 08
    virtual void        Unk_09(void);     // 09
    virtual void        Unk_0A(void);     // 0A
    virtual void        Unk_0B(void);     // 0B
    virtual void        Unk_0C(void);     // 0C
    virtual void        Unk_0D(void);     // 0D
    virtual void        Unk_0E(void);     // 0E
    virtual const char* GetName() const;  // 0F
};

// A partial view: more fields may follow.
class GFxFontResource : public GFxResource
{
public:
    GFxFontFace* font;  // 18
};

// Compares two texts without regard to case; the image has it as a function that only calls _stricmp.
int CompareNoCase(const char* a_left, const char* a_right);  // callee at 0xcfe2f0

// A font as a text field uses it, together with the name that the field asked for.
class GFxNamedFont : public GNewOverrideBase
{
public:
    GFxNamedFont(GFxNamedFontList* a_list, GFxFontResource* a_font, const char* a_name, std::uint32_t a_flags, GFxResource* a_source);  // compared: 0xd5a280
    ~GFxNamedFont()
    {
        if (list) {
            list->Remove(this);
        }
        // Released here so that it goes before the resource it came from; the members alone would go the other way round.
        font = nullptr;
    }

    void Release();  // compared: 0xd4fb80

    std::int32_t          refCount;  // 00
    GFxNamedFontList*     list;      // 08
    std::uint32_t         flags;     // 10
    GStringLH             name;      // 18
    float                 unk20;     // 20
    float                 unk24;     // 24
    float                 unk28;     // 28
    GPtr<GFxFontResource> font;      // 30
    GPtr<GFxResource>     source;    // 38
};
static_assert(sizeof(GFxNamedFont) == 0x40, "GFxNamedFont size");
