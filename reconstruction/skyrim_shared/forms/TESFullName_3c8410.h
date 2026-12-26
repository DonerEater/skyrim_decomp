// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_f_o2.cpp:194
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teseyes.cpp:183
// a_rhs, allowStolenItems, BGSDestructibleObjectForm::ClearDataComponent, BGSDestructibleObjectForm::CopyComponent, BGSDestructibleObjectForm::data, BGSDestructibleObjectForm::InitializeDataComponent, ContainerObject, containerObjects, DestructibleObjectData, keywords, numContainerObjects, numKeywords, TESFullName::fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_mod: GUESS(low)
// BGSDestructibleObjectForm::PreloadReplacementModels, BGSDestructibleObjectForm::QueueStagePreloads, QueuedFile, TESFullName::LoadFullNameChunk: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSKeyword: EXE_RTTI
// kPreloadPriority, a_files, a_form, a_fullName, a_object, a_priority, a_texture, a_type, BGSKeywordForm::unk14, TESDescription::unk08: GUESS(low)
// TESContainer::ContainerCanHoldForm, TESContainer::ContainerCanHoldType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IO_TASK_PRIORITY, TESTexture::ReadTextureData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BGSDestructibleObjectForm, BGSKeywordForm, TESContainer, TESDescription, TESFullName, TESTexture: STANDIN EXE_RTTI
// textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "bscore/BSFixedString.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class BGSKeyword;
class QueuedFile;
struct ContainerObject;
struct DestructibleObjectData;

// How urgent the loading of a file is.
enum IO_TASK_PRIORITY : std::uint32_t
{
    kPreloadPriority = 5,
};

// The parts a form is put together from. Of their own virtual functions only the destructors are declared.
class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;                            // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    static void LoadFullNameChunk(TESFullName* a_fullName, TESFile* a_mod);  // callee at 0x1e83d0

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESTexture : public BaseFormComponent
{
public:
    ~TESTexture() override;                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    static void ReadTextureData(TESTexture* a_texture, TESFile* a_mod);  // callee at 0x1f3100

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESDescription : public BaseFormComponent
{
public:
    ~TESDescription() override;                         // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class BGSKeywordForm : public BaseFormComponent
{
public:
    ~BGSKeywordForm() override;                         // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t unk14;        // 14
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    ~BGSDestructibleObjectForm() override;                  // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    // Starts loading the replacement models of all damage stages.
    void PreloadReplacementModels(TESBoundObject* a_object);  // compared: 0x1d5ac0
    // Queues the replacement model of every damage stage under the given parent file.
    void QueueStagePreloads(TESBoundObject* a_object, IO_TASK_PRIORITY a_priority, QueuedFile* a_files);

    DestructibleObjectData* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class TESContainer : public BaseFormComponent
{
public:
    ~TESContainer() override;                           // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    // Whether a container can hold forms of a type at all.
    static bool ContainerCanHoldType(FormType a_type);
    // Whether a container can hold a form, or the object a reference places.
    static bool ContainerCanHoldForm(TESForm* a_form);  // compared: 0x1e0c50

    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
    bool              allowStolenItems;     // 14
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");
