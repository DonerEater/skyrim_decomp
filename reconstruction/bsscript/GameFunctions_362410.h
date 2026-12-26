// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::PlayerCreatePotion: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::PlayerCreatePotion
// Effect::~Effect, BSTArrayHeapAllocator::~BSTArrayHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled with a leading underscore there
// BSTArrayHeapAllocator, BSTArrayHeapAllocator::BSTArrayHeapAllocator, BGSCreatedObjectManager::AddPotion: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectSetting, AlchemyItem, Effect, BGSCreatedObjectManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Deallocate: SYMBOLS(tesv-2013-map)
// Effect::unk00, DestroyEffects, EffectArray, EffectArray::~EffectArray, EffectArray::Function36cb20, EffectArray::empty, BGSCreatedObjectManager::Function63f540, BGSCreatedObjectManager::Function63f650, g_createdObjectManager219e588, CreatedPotion, CreatedPotion::CreatedPotion, CreatedPotion::~CreatedPotion, CreatedPotion::potion: GUESS(low)
#pragma once

#include "GameFunctions.h"

class EffectSetting;

class AlchemyItem : public TESBoundObject
{
};

class Effect
{
public:
    ~Effect();  // compared callee: 0x148380

    std::uint8_t unk00[0x28];  // 00
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // compared callee: 0xce0cb0
    ~BSTArrayHeapAllocator();  // compared callee: 0xce0f30
    void Deallocate();         // compared callee: 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

// Destroys a row of effects.
inline void DestroyEffects(Effect* a_effects, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        a_effects[i].~Effect();
    }
}

// The effects of an item that is being made.
class EffectArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~EffectArray()
    {
        if (data) {
            DestroyEffects(static_cast<Effect*>(data), size);
            Deallocate();
            size = 0;
        }
    }

    std::int32_t Function36cb20(EffectSetting* a_effect, float a_magnitude, std::uint32_t a_duration);  // compared callee: 0x36cb20

    bool empty() const { return size == 0; }
};
static_assert(sizeof(EffectArray) == 0x18, "EffectArray size");

class BGSCreatedObjectManager
{
public:
    void AddPotion(AlchemyItem*& a_potion, EffectArray& a_effects);  // compared callee: 0x63f270
    void Function63f540(AlchemyItem* a_potion);                      // compared callee: 0x63f540
    void Function63f650(AlchemyItem* a_potion);                      // compared callee: 0x63f650
};

extern BGSCreatedObjectManager* g_createdObjectManager219e588;

// Holds a made potion and gives it up at the end of the scope.
class CreatedPotion
{
public:
    CreatedPotion() : potion(nullptr) {}
    ~CreatedPotion()
    {
        AlchemyItem* const held = potion;
        if (held && held->IsCreated() && held->formType == FormType::kAlchemyItem) {
            g_createdObjectManager219e588->Function63f650(held);
        }
    }

    AlchemyItem* potion;  // 00
};
