// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; symbol files through the merged headers; community headers).
// Code origin: adapted from the cited sibling body and the merged headers named below, corrected to the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_8_o2.cpp:225
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_a_o2.cpp:59 (the constructor of QueuedMagicItem)
// 0x150b80 MagicItem::Preload
// Adapted bodies: Preload from the cited sibling source (CC0-1.0); the destructor of BSAutoQueuedResourceCollection from the merged bssystem/BSAutoQueuedResourceCollection_151fc0.cpp
// PreloadCountVisitor, PreloadModelsVisitor, QueuedMagicItem: EXE_RTTI STANDIN; in an unnamed namespace, as in the image's type information
// QueuedMagicItem::magicItem, QueuedMagicItem::projectileModel, PreloadCountVisitor::count, resources, ModelCollection, a_resources, a_item, a_effect, a_size: GUESS(low)
// kPreloadContext: GUESS(low); the allocation context, its meaning is not known
#include "MagicItem_150b80.h"

// These classes are local to their source file in the image too.
namespace
{

// Counts what there is to load.
class PreloadCountVisitor : public MagicItem::PreloadableVisitor
{
public:
    PreloadCountVisitor() : count(0) {}

    void VisitModel(TESModel* a_model) override;         // 00
    void VisitWeapon(TESObjectWEAP* a_weapon) override;  // 01

    std::uint32_t count;  // 08
};

using ModelCollection = BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles>;

// Adds what there is to load to a collection.
class PreloadModelsVisitor : public MagicItem::PreloadableVisitor
{
public:
    explicit PreloadModelsVisitor(ModelCollection& a_resources) : resources(a_resources) {}

    void VisitModel(TESModel* a_model) override;         // 00
    void VisitWeapon(TESObjectWEAP* a_weapon) override;  // 01

    ModelCollection& resources;  // 08
};

// The load of one magic item, beginning with the projectile of its main effect.
class QueuedMagicItem : public AnimationSystemUtils::TESModelAndAnimationHandles
{
public:
    QueuedMagicItem(MagicItem* a_item, const EffectSetting* a_effect) :
        TESModelAndAnimationHandles(0, nullptr),
        magicItem(a_item),
        // NOTE: original; effect and projectile are both asked for, as in the cited constructor
        projectileModel(a_effect && a_effect->data.projectileBase ? static_cast<TESModel*>(a_effect->data.projectileBase) : nullptr)
    {
        if (projectileModel) {
            BSModelDB::DBTraits::ArgsType args = { 0, 3, true, false, true, true };
            Function1d1790(projectileModel, &args);
        }
    }
    ~QueuedMagicItem() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    MagicItem* magicItem;        // 98
    TESModel*  projectileModel;  // A0
};
static_assert(sizeof(QueuedMagicItem) == 0xA8, "QueuedMagicItem size");
}

constexpr std::uint32_t kPreloadContext = 0x5A;

// Loads the models of the item ahead of time. Counts the calls, and makes the load only for the first of them.
void MagicItem::Preload()
{
    PreloadCountVisitor counter;
    Function150e80(counter);
    if (counter.count != 0) {
        // the count is shared across threads
        _InterlockedIncrement(&preloadCount);
        if (!preloadedItem) {
            AutoMemContext       context(kPreloadContext);
            const EffectSetting* effect = SetCostliestEffect();
            QueuedMagicItem*     load = new QueuedMagicItem(this, effect);
            ModelCollection      resources(load);
            preloadedItem.reset(load);
            PreloadModelsVisitor visitor(resources);
            Function150e80(visitor);
        }
    }
}
