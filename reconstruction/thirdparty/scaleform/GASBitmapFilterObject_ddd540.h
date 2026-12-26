// Source exposure: mixed (community declarations; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObject, GASObjectInterface, GASEnvironment, GRefCountBaseGC, Unk_00, Unk_01, refCount, __proto__: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRenderer, BlurFilterParams, mode, blurX, blurY, passes, offset, color, color2, strength, cxform, GPoint, GPointF, x, y, GColor, colorData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASBitmapFilterObject, a_environment, a_unk68, a_mode, unk08, unk18, unk38, unk68, unk6C, params: GUESS(low) STANDIN; the constructors of the filter objects that scripts make call it with a mode of their own
// Cxformd6dcf0: declared in unmapped/support/Cxformd6dcf0.h, labelled there
// GASObject, GASObjectInterface and GRefCountBaseGC are partial views: other members and virtual functions are left out.
// The shared GASPrototype_db89d0.h is not used: its GASObject has the constructor that takes a string context, and the filters need the one that takes an environment.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/Cxformd6dcf0.h"

class GASEnvironment;

template <class T>
struct GPoint
{
    GPoint() : x(0), y(0) {}

    T x;  // 00
    T y;  // 04
};

using GPointF = GPoint<float>;

struct GColor
{
    // Leaves the color unset.
    GColor() {}

    std::uint32_t colorData;  // 00
};

class GRenderer
{
public:
    // How a filter blurs the picture behind or in front of it.
    struct BlurFilterParams
    {
        BlurFilterParams() : mode(0), blurX(5.0F), blurY(5.0F), passes(1), strength(1.0F) {}

        std::uint32_t mode;      // 00
        float         blurX;     // 04
        float         blurY;     // 08
        std::uint32_t passes;    // 0C
        GPointF       offset;    // 10
        GColor        color;     // 18
        GColor        color2;    // 1C
        float         strength;  // 20
        Cxformd6dcf0  cxform;    // 24
    };
    static_assert(sizeof(BlurFilterParams) == 0x44, "BlurFilterParams size");
};

// The counted base of the script objects.
class GRefCountBaseGC
{
public:
    virtual void Unk_00();       // 00
    virtual void Unk_01();       // 01
    virtual ~GRefCountBaseGC();  // 02

    void*         unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint64_t unk18;     // 18
};

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();  // 00

    std::uint64_t unk08;      // 08
    void*         __proto__;  // 10
};

class GASObject : public GRefCountBaseGC, public GASObjectInterface
{
public:
    explicit GASObject(GASEnvironment* a_environment);  // callee at 0xd10f50

    std::uint64_t unk38[6];  // 38
};
static_assert(sizeof(GASObject) == 0x68, "GASObject size");

// The script object that the objects of the filter classes (blur, glow, drop shadow and so on) share.
// The merged constructors unmapped/support/FreeFunction_de1d90.h and FreeFunction_de5090.h call this one through
// stand-ins that leave out the members and give the parameters other types. So does the merged ScriptFilter_de03d0.h, which
// passes a GASStringContext. Here it is a GASEnvironment, because it goes on to the constructor at 0xd10f50, which the merged
// Ownerd85800_d85800.h declares with one.
class GASBitmapFilterObject : public GASObject
{
public:
    GASBitmapFilterObject(GASEnvironment* a_environment, std::uint32_t a_unk68, std::uint32_t a_mode);  // compared: 0xddd540
    ~GASBitmapFilterObject() override;

    std::uint8_t                unk68;   // 68; the low byte of what the constructor is given
    std::uint32_t               unk6C;   // 6C
    GRenderer::BlurFilterParams params;  // 70
};
static_assert(offsetof(GASBitmapFilterObject, params) == 0x70, "GASBitmapFilterObject::params offset");
static_assert(sizeof(GASBitmapFilterObject) == 0xB8, "GASBitmapFilterObject size");
