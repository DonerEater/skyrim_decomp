// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: the declaration follows the community class; the base was checked against the image's class table
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSDestructibleObjectForm, BGSDestructibleObjectForm::data, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDestructibleObjectForm::QueueFiles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); CrashLogger calls this function QueueStagePreloads
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:394
// a_object, a_priority, a_parent: GUESS(low)
// BaseFormComponent, InitializeDataComponent, ClearDataComponent, CopyComponent: from declarations/BaseFormComponent.h, labelled there
#pragma once

#include <cstdint>

#include "declarations/BaseFormComponent.h"

class QueuedReference;
class TESBoundObject;
enum IO_TASK_PRIORITY : std::uint32_t;

// The part of a form that says what happens to it when it is damaged.
class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    ~BGSDestructibleObjectForm() override;                  // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    // Asks for the files of the destruction stages.
    void QueueFiles(TESBoundObject* a_object, IO_TASK_PRIORITY a_priority, QueuedReference* a_parent);  // callee at 0x1d5820

    void* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");
