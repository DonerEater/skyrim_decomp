// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through BSFixedString.h, community declarations and Address Library names; through BSTArray.h, BaseFormComponent.h and TESForm.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSCollisionLayer, TESDescription: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCollisionLayer::~BGSCollisionLayer, ::collisionIdx, ::debugColor, ::flags, ::name, ::collidesWith: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDescription::~TESDescription, ::InitializeDataComponent, ::ClearDataComponent, ::CopyComponent, ::fileOffset, ::descriptionText, BGSLocalizedStringDL, BGSLocalizedStringDL::id, a_rhs, BaseFormComponent::~BaseFormComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCollisionLayer::unk3C: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"
#include "declarations/TESForm.h"

// Destroys inline here because the compared function contains it.
inline BaseFormComponent::~BaseFormComponent() {}

// The number of a text in the string tables.
class BGSLocalizedStringDL
{
public:
    std::uint32_t id;  // 0
};

class TESDescription : public BaseFormComponent
{
public:
    ~TESDescription() override {}                          // 00
    void InitializeDataComponent() override;               // 01
    void ClearDataComponent() override;                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint32_t fileOffset;              // 08
    BGSLocalizedStringDL descriptionText;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class BGSCollisionLayer : public TESForm, public TESDescription
{
public:
    ~BGSCollisionLayer() override;

    std::uint32_t collisionIdx;                 // 30
    std::uint32_t debugColor;                   // 34
    std::uint32_t flags;                        // 38
    std::uint32_t unk3C;                        // 3C
    BSFixedString name;                         // 40
    BSTArray<BGSCollisionLayer*> collidesWith;  // 48
};
static_assert(offsetof(BGSCollisionLayer, name) == 0x40, "BGSCollisionLayer::name offset");
static_assert(sizeof(BGSCollisionLayer) == 0x60, "BGSCollisionLayer size");
