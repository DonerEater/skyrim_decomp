// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ActorMagicCaster_5c0760, CasterActor_5c0760, Player_5c0760, CastTypeEntry_5c0760: GUESS(low) STANDIN
// ReportCastFailure, GetCastFailureKind, GetCaster, ClearPendingCast_5c2bf0, PlayFailureSound_754790, FlashMeter_98dbe0, GetCannotCastString_1537e0, ShowNotification_991a30, PlayCue_987240: GUESS(low)
// FinishCast_5cd200, g_player_3230778, g_playerCaster_31df300, g_castTypes_20b4850, owner, actor, castType, stateFlags, value, unk00, unk08, unk30, unkBC: GUESS(low)
// a_reason, a_kind, a_meter, a_text, a_sound, a_cancelIfQueued, a_cue, a_interrupted, a_value, kind, type, caster: GUESS(low)
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, Unk28, Unk29, Unk2A, Unk2B, Unk2C, Unk2D, Unk2E, Unk2F, Unk30, Unk31, Unk32, Unk33, Unk34, Unk35, Unk36, Unk37, Unk38, Unk39, Unk3A, Unk3B, Unk3C, Unk3D, Unk3E, Unk3F, Unk40, Unk41, Unk42, Unk43, Unk44, Unk45, Unk46, Unk47, Unk48, Unk49, Unk4A, Unk4B, Unk4C, Unk4D, Unk4E, Unk4F, Unk50, Unk51, Unk52: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CasterActor_5c0760
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk3A();
    virtual void Unk3B();
    virtual void Unk3C();
    virtual void Unk3D();
    virtual void Unk3E();
    virtual void Unk3F();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual void Unk4A();
    virtual void Unk4B();
    virtual void Unk4C();
    virtual void Unk4D();
    virtual void Unk4E();
    virtual void Unk4F();
    virtual void Unk50();
    virtual void Unk51();
    virtual void Unk52();
    virtual std::int32_t GetCastFailureKind();  // 53
};

struct Player_5c0760
{
    void PlayFailureSound_754790(std::int32_t a_kind);
};

// One row of the cast-type table; only the value checked here is modelled.
struct CastTypeEntry_5c0760
{
    std::uint8_t unk00[0xC];
    std::int32_t value;  // 0C
};

extern Player_5c0760* g_player_3230778;
extern void* g_playerCaster_31df300;
extern const CastTypeEntry_5c0760 g_castTypes_20b4850[];

void FlashMeter_98dbe0(std::int32_t a_meter);
const char* GetCannotCastString_1537e0(std::int32_t a_reason);
void ShowNotification_991a30(const char* a_text, const char* a_sound, bool a_cancelIfQueued);
void PlayCue_987240(std::int32_t a_cue);

struct ClearTarget_5c0760
{
    void ClearPendingCast_5c2bf0(std::int32_t a_value);
};

class ActorMagicCaster_5c0760
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual ClearTarget_5c0760* GetCaster();  // 0C

    void ReportCastFailure(std::int32_t a_reason);
    void FinishCast_5cd200(bool a_interrupted);

    std::uint8_t unk08[0x20];
    CasterActor_5c0760* actor;  // 28
    std::uint8_t unk30[0x88];
    void* owner;                // B8
    std::uint8_t unkBC[0x34];
    std::int32_t castType;      // F4
    std::uint32_t stateFlags;   // F8
};
static_assert(offsetof(ActorMagicCaster_5c0760, owner) == 0xB8, "owner offset");
static_assert(offsetof(ActorMagicCaster_5c0760, castType) == 0xF4, "cast type offset");
