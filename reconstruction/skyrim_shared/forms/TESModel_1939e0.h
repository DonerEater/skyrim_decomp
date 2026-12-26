// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: the declaration follows the community class; the base was checked against the image's class table
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESModel, TESModel::GetModel, TESModel::model, TESModel::textures, TESModel::addons, TESModel::numTextures, TESModel::numAddons, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel::QueueChildData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:394
// TESModel::unk24, a_parent, a_loadLevel: GUESS(low)
// BaseFormComponent, InitializeDataComponent, ClearDataComponent, CopyComponent: from declarations/BaseFormComponent.h; BSFixedString: from bscore/BSFixedString.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "declarations/BaseFormComponent.h"

class QueuedReference;

// The part of a form that names its model. Partial view: the slots after the model's name are left out.
class TESModel : public BaseFormComponent
{
public:
    ~TESModel() override;                                   // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual const char* GetModel() const;                   // 04

    void QueueChildData(QueuedReference* a_parent, std::uint32_t a_loadLevel) const;  // callee at 0x1eb580

    BSFixedString  model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
    std::uint32_t  unk24;        // 24
};
static_assert(offsetof(TESModel, model) == 0x08, "TESModel::model offset");
static_assert(sizeof(TESModel) == 0x28, "TESModel size");
