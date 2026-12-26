// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorEquipManager, EquipShout, EquipSpell: CRASHLOGGER_PDB(59818@2026.10.24)
// a_actor, Actor, TESShout, SpellItem, BGSEquipSlot, a_slot, a_spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShoutEquipParams, unk00, unk08, a_first, a_second, EquipShoutImpl: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BGSEquipSlot;
class SpellItem;
class TESShout;

struct ShoutEquipParams {
    std::uint64_t unk00;
    bool unk08;
};
static_assert(offsetof(ShoutEquipParams, unk00) == 0x0, "ShoutEquipParams::unk00 offset mismatch");
static_assert(offsetof(ShoutEquipParams, unk08) == 0x8, "ShoutEquipParams::unk08 offset mismatch");

class ActorEquipManager {
public:
    void EquipShout(Actor* a_actor, TESShout* a_shout);
    void EquipShout(void* a_first, void* a_second);  // 0x6dce10; recovered in ActorEquipManager_6dce10.h
    void EquipSpell(Actor* a_actor, SpellItem* a_spell, BGSEquipSlot* a_slot);  // 0x6dc4f0

private:
    void EquipShoutImpl(Actor* a_actor, TESShout* a_shout, const ShoutEquipParams* a_params);
};
