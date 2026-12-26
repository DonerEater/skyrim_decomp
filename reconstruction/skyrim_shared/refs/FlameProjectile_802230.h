// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations through the included skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: declared and labelled in the included skyrim_shared/refs/BSPointerHandleLookup.h
// FlameProjectile_802230, FlameProjectile_802230::UpdateTarget, Form_802230, Ref_802230, Actor_802230, RefPointer_802230: GUESS(low) STANDIN
// Slot001 to Slot152, Query153, IsKnockedDown, Check_6c8a60, Apply_7f6360, kActorType: GUESS(low)
// formType, unk08, unk10, unk1B, handle, ref, actor, target, unk00, unk12C, unk130, unk188, a_flag, a_projectile: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class FlameProjectile_802230;

// guess: the form part of a reference; only the type byte is read.
class Form_802230
{
public:
    virtual ~Form_802230();  // 00
    virtual void Slot001();  // 01
    virtual void Slot002();  // 02
    virtual void Slot003();  // 03
    virtual void Slot004();  // 04
    virtual void Slot005();  // 05
    virtual void Slot006();  // 06
    virtual void Slot007();  // 07
    virtual void Slot008();  // 08
    virtual void Slot009();  // 09
    virtual void Slot010();  // 0A
    virtual void Slot011();  // 0B
    virtual void Slot012();  // 0C
    virtual void Slot013();  // 0D
    virtual void Slot014();  // 0E
    virtual void Slot015();  // 0F
    virtual void Slot016();  // 10
    virtual void Slot017();  // 11
    virtual void Slot018();  // 12
    virtual void Slot019();  // 13
    virtual void Slot020();  // 14
    virtual void Slot021();  // 15
    virtual void Slot022();  // 16
    virtual void Slot023();  // 17
    virtual void Slot024();  // 18
    virtual void Slot025();  // 19
    virtual void Slot026();  // 1A
    virtual void Slot027();  // 1B
    virtual void Slot028();  // 1C
    virtual void Slot029();  // 1D
    virtual void Slot030();  // 1E
    virtual void Slot031();  // 1F
    virtual void Slot032();  // 20
    virtual void Slot033();  // 21
    virtual void Slot034();  // 22
    virtual void Slot035();  // 23
    virtual void Slot036();  // 24
    virtual void Slot037();  // 25
    virtual void Slot038();  // 26
    virtual void Slot039();  // 27
    virtual void Slot040();  // 28
    virtual void Slot041();  // 29
    virtual void Slot042();  // 2A
    virtual void Slot043();  // 2B
    virtual void Slot044();  // 2C
    virtual void Slot045();  // 2D
    virtual void Slot046();  // 2E
    virtual void Slot047();  // 2F
    virtual void Slot048();  // 30
    virtual void Slot049();  // 31
    virtual void Slot050();  // 32
    virtual void Slot051();  // 33
    virtual void Slot052();  // 34
    virtual void Slot053();  // 35
    virtual void Slot054();  // 36
    virtual void Slot055();  // 37
    virtual void Slot056();  // 38
    virtual void Slot057();  // 39
    virtual void Slot058();  // 3A
    virtual void Slot059();  // 3B
    virtual void Slot060();  // 3C
    virtual void Slot061();  // 3D
    virtual void Slot062();  // 3E
    virtual void Slot063();  // 3F
    virtual void Slot064();  // 40
    virtual void Slot065();  // 41
    virtual void Slot066();  // 42
    virtual void Slot067();  // 43
    virtual void Slot068();  // 44
    virtual void Slot069();  // 45
    virtual void Slot070();  // 46
    virtual void Slot071();  // 47
    virtual void Slot072();  // 48
    virtual void Slot073();  // 49
    virtual void Slot074();  // 4A
    virtual void Slot075();  // 4B
    virtual void Slot076();  // 4C
    virtual void Slot077();  // 4D
    virtual void Slot078();  // 4E
    virtual void Slot079();  // 4F
    virtual void Slot080();  // 50
    virtual void Slot081();  // 51
    virtual void Slot082();  // 52
    virtual void Slot083();  // 53
    virtual void Slot084();  // 54
    virtual void Slot085();  // 55
    virtual void Slot086();  // 56
    virtual void Slot087();  // 57
    virtual void Slot088();  // 58
    virtual void Slot089();  // 59
    virtual void Slot090();  // 5A
    virtual void Slot091();  // 5B
    virtual void Slot092();  // 5C
    virtual void Slot093();  // 5D
    virtual void Slot094();  // 5E
    virtual void Slot095();  // 5F
    virtual void Slot096();  // 60
    virtual void Slot097();  // 61
    virtual void Slot098();  // 62
    virtual void Slot099();  // 63
    virtual void Slot100();  // 64
    virtual void Slot101();  // 65
    virtual void Slot102();  // 66
    virtual void Slot103();  // 67
    virtual void Slot104();  // 68
    virtual void Slot105();  // 69
    virtual void Slot106();  // 6A
    virtual void Slot107();  // 6B
    virtual void Slot108();  // 6C
    virtual void Slot109();  // 6D
    virtual void Slot110();  // 6E
    virtual void Slot111();  // 6F
    virtual void Slot112();  // 70
    virtual void Slot113();  // 71
    virtual void Slot114();  // 72
    virtual void Slot115();  // 73
    virtual void Slot116();  // 74
    virtual void Slot117();  // 75
    virtual void Slot118();  // 76
    virtual void Slot119();  // 77
    virtual void Slot120();  // 78
    virtual void Slot121();  // 79
    virtual void Slot122();  // 7A
    virtual void Slot123();  // 7B
    virtual void Slot124();  // 7C
    virtual void Slot125();  // 7D
    virtual void Slot126();  // 7E
    virtual void Slot127();  // 7F
    virtual void Slot128();  // 80
    virtual void Slot129();  // 81
    virtual void Slot130();  // 82
    virtual void Slot131();  // 83
    virtual void Slot132();  // 84
    virtual void Slot133();  // 85
    virtual void Slot134();  // 86
    virtual void Slot135();  // 87
    virtual void Slot136();  // 88
    virtual void Slot137();  // 89
    virtual void Slot138();  // 8A
    virtual void Slot139();  // 8B
    virtual void Slot140();  // 8C
    virtual void Slot141();  // 8D
    virtual void Slot142();  // 8E
    virtual void Slot143();  // 8F
    virtual void Slot144();  // 90
    virtual void Slot145();  // 91
    virtual void Slot146();  // 92
    virtual void Slot147();  // 93
    virtual void Slot148();  // 94
    virtual void Slot149();  // 95
    virtual void Slot150();  // 96
    virtual void Slot151();  // 97
    virtual void Slot152();  // 98
    virtual bool Query153(bool a_flag);  // 99

    std::uint64_t unk08;     // 08
    std::uint8_t unk10[0xA]; // 10
    std::uint8_t formType;   // 1A
    std::uint8_t unk1B[0x5]; // 1B
};
static_assert(offsetof(Form_802230, formType) == 0x1A, "Form_802230::formType offset");

class Ref_802230 : public Form_802230, public BSHandleRefObject
{
public:
    void Apply_7f6360(FlameProjectile_802230* a_projectile);  // callee at 0x7f6360
};

class Actor_802230 : public Ref_802230
{
public:
    static constexpr std::uint8_t kActorType = 0x3E;

    bool IsKnockedDown();  // callee at 0x687a20
    bool Check_6c8a60();   // callee at 0x6c8a60
};

using RefPointer_802230 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_802230>>;

class FlameProjectile_802230
{
public:
    // Hands this flame to the reference it is aimed at, unless that reference refuses it or is a downed actor.
    void UpdateTarget();  // compared: 0x802230

    std::uint8_t unk00[0x128];   // 000
    BSPointerHandle<Ref_802230> target;  // 128
    std::uint32_t unk12C;        // 12C
    std::uint8_t unk130[0x58];   // 130
    void* unk188;                // 188
};
static_assert(offsetof(FlameProjectile_802230, target) == 0x128, "FlameProjectile_802230::target offset");
static_assert(offsetof(FlameProjectile_802230, unk188) == 0x188, "FlameProjectile_802230::unk188 offset");
