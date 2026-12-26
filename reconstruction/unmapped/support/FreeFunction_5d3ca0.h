// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original reconstruction of a pending dispel list processor.
// Function5d3ca0, MagicTarget_5d3ca0, DispelNode_5d3ca0, ActiveEffect_5d3ca0, ActiveEffectList_5d3ca0, MagicItem_5d3ca0, ActorHandle_5d3ca0, TestBit_5d3ca0 and referenced helpers: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstdint>

struct MagicItem_5d3ca0;

struct ActorHandle_5d3ca0 {
    std::uint32_t value;

    bool operator==(const ActorHandle_5d3ca0& a_rhs) const {
        return value == a_rhs.value;
    }
};

struct ActiveEffect_5d3ca0 {
    std::uint8_t unk00[0x34];
    ActorHandle_5d3ca0 caster;
    std::uint8_t unk38[0x08];
    MagicItem_5d3ca0* spell;
    void* unk48;
    std::uint8_t unk50[0x08];
    void* unk58;
    std::uint8_t unk60[0x1C];
    std::uint32_t flags;
};

struct ActiveEffectList_5d3ca0 {
    ActiveEffect_5d3ca0* item;
    ActiveEffectList_5d3ca0* next;
};

struct DispelNode_5d3ca0 {
    MagicItem_5d3ca0* spell;
    ActorHandle_5d3ca0 caster;
    std::uint32_t unk0C;
    ActiveEffect_5d3ca0* targetEffect;
    DispelNode_5d3ca0* next;
};

static_assert(sizeof(DispelNode_5d3ca0) == 0x20, "DispelNode_5d3ca0 size");

// TestBit_5d3ca0: GUESS(low); flag-word bit test by bit index taking the word by value.
inline bool TestBit_5d3ca0(std::uint32_t a_flags, std::uint32_t a_bit) {
    return ((a_flags >> a_bit) & 1u) != 0;
}

extern ActorHandle_5d3ca0 g_nullHandle_5d3ca0;

std::uint8_t Compare_5d3ca0(void* a_lhs, void* a_rhs);
void DispelDelayed_5d3ca0(
    struct MagicTarget_5d3ca0* a_self,
    MagicItem_5d3ca0* a_spell,
    ActorHandle_5d3ca0* a_caster,
    ActiveEffect_5d3ca0* a_effect);
void DispelEffect_5d3ca0(ActiveEffect_5d3ca0* a_effect, bool a_force);

struct MagicTarget_5d3ca0 {
    virtual ~MagicTarget_5d3ca0();
    virtual void VSlot1();
    virtual void VSlot2();
    virtual void VSlot3();
    virtual void VSlot4();
    virtual void VSlot5();
    virtual void VSlot6();
    virtual ActiveEffectList_5d3ca0* GetActiveEffectList();

    DispelNode_5d3ca0* pendingDispels;
    std::uint8_t flags;

    void DispelMatching(
        MagicItem_5d3ca0* a_spell,
        ActiveEffect_5d3ca0* a_targetEffect,
        ActorHandle_5d3ca0 a_caster) {
        bool keepGoing = true;
        ActiveEffectList_5d3ca0* list = GetActiveEffectList();
        while (list != nullptr && (list->next != nullptr || list->item != nullptr) && keepGoing) {
            ActiveEffect_5d3ca0* eff = list->item;
            list = list->next;
            if (eff && !TestBit_5d3ca0(eff->flags, 18) && eff->spell == a_spell &&
                (a_caster == g_nullHandle_5d3ca0 || eff->caster == a_caster)) {
                if (a_targetEffect) {
                    if (a_targetEffect->unk58 != eff->unk58) {
                        continue;
                    }
                    std::uint8_t cmp = Compare_5d3ca0(eff->unk48, a_targetEffect->unk48);
                    keepGoing = (cmp != 0);
                    if (cmp != 0) {
                        continue;
                    }
                }
                if ((flags & 1u) != 0) {
                    ActorHandle_5d3ca0 handle = a_caster;
                    DispelDelayed_5d3ca0(this, a_spell, &handle, eff);
                } else {
                    DispelEffect_5d3ca0(eff, true);
                }
            }
        }
    }
};

void Function5d3ca0(MagicTarget_5d3ca0* a_self);
