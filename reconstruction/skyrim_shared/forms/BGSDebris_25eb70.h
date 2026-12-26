// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; CrashLogger PDB names, through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDebris_25eb70: EXE_RTTI; the class BGSDebris, whose tables it installs
// TESForm, BGSPreloadable, BaseFormComponent: EXE_RTTI
// DebrisModelList25eb70, Empty, PopFront, item, next, node, model, models, TESForm::unk08: GUESS(low)
// DebrisModel: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/BGSDebris_25f3f0.h"

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // callee at 0x1e3350, declared only

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSPreloadable : public BaseFormComponent
{
public:
    ~BGSPreloadable() override {}
};

// The list of models. The node of the included header takes a callback where this one is destroyed directly.
struct DebrisModelList25eb70
{
    ~DebrisModelList25eb70();  // callee at 0x25fe40, declared only

    bool Empty() const { return !next && !item; }

    void PopFront()
    {
        DebrisModelList25eb70* node = next;
        if (node) {
            next = node->next;
            item = node->item;
            node->next = nullptr;
            delete node;
        } else {
            item = nullptr;
        }
    }

    DebrisModel* item;            // 00
    DebrisModelList25eb70* next;  // 08
};
static_assert(sizeof(DebrisModelList25eb70) == 0x10, "list size");

// The merged BGSDebris is a plain view without bases.
class BGSDebris_25eb70 : public TESForm, public BGSPreloadable
{
public:
    ~BGSDebris_25eb70() override;  // compared: 0x25eb70

    DebrisModelList25eb70 models;  // 28
};
static_assert(offsetof(BGSDebris_25eb70, models) == 0x28, "models offset");
