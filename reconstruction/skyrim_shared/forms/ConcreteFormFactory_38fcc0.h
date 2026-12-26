// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names and sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: from the pinned image listing; the form bases and the body of slot 1 come from the merged skyrim_shared/forms/ConcreteFormFactory_320d70.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConcreteFormFactory, CreateImpl, BaseFormComponent, TESForm, FormType, formType, TESFullName, TESModel, BSTArray, BSFixedString, MemoryManager, a_rhs, a_model: from skyrim_shared/forms/ConcreteFormFactory_320d70.h and the headers it includes, labelled there
// TESModelTextureSwap, TESModelTri: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again on the bases of the included header, because the merged TESModelTextureSwap_1ecce0.h and TESModelTri_390cc0.h bring their own TESModel
// AlternateTexture, alternateTextures, numAlternateTextures, InitializeDataComponent, ClearDataComponent, CopyComponent, SetModel, GetAsModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelTextureSwap::TESModelTextureSwap, TESModelTri::TESModelTri: EXE_RTTI; a constructor takes its class name
// BGSHeadPart: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged BGSHeadPart headers have neither its bases with constructors nor its editor ID together with the morph models
// BGSHeadPart::BGSHeadPart: EXE_RTTI; a constructor takes its class name
// flags, type, extraParts, textureSet, morphs, color, validRaces, formEditorID, BGSTextureSet, BGSColorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kHeadPartFormType: GUESS(low); the value of FormType::HeadPart (RE/F/FormTypes.h)
// kMorphCount, i, unk34, unk69, unk6A: GUESS(low); the community headers treat the last three as padding
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/ConcreteFormFactory.h"
#include "skyrim_shared/forms/ConcreteFormFactory_320d70.h"

class BGSColorForm;
class BGSTextureSet;

constexpr FormType kHeadPartFormType = static_cast<FormType>(0x0C);

class TESModelTextureSwap : public TESModel
{
public:
    struct AlternateTexture;

    TESModelTextureSwap();                                  // callee at 0x1ecce0
    ~TESModelTextureSwap() override;                        // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    TESModelTextureSwap* GetAsModelTextureSwap() override;  // 06

    AlternateTexture* alternateTextures;  // 28
    std::uint32_t numAlternateTextures;   // 30
    std::uint32_t unk34;                  // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESModelTri : public TESModel
{
public:
    TESModelTri();                               // callee at 0x390cc0
    ~TESModelTri() override;                     // 00, callee at 0x390db0
    void SetModel(const char* a_model) override;  // 05
};
static_assert(sizeof(TESModelTri) == 0x28, "TESModelTri size");

class BGSHeadPart :
    public TESForm,
    public TESFullName,
    public TESModelTextureSwap
{
public:
    static constexpr std::uint32_t kMorphCount = 3;

    // Tags the form type, clears the head part data and sets up the three morph models.
    BGSHeadPart()
    {
        formType = kHeadPartFormType;
        flags = 0;
        type = 0;
        textureSet = nullptr;
        color = nullptr;
        validRaces = nullptr;
        for (std::uint32_t i = 0; i < kMorphCount; ++i) {
            morphs[i].InitializeDataComponent();
        }
    }
    ~BGSHeadPart() override;  // 00

    std::uint8_t flags;                 // 068
    std::uint8_t unk69;                 // 069
    std::uint16_t unk6A;                // 06A
    std::uint32_t type;                 // 06C
    BSTArray<BGSHeadPart*> extraParts;  // 070
    BGSTextureSet* textureSet;          // 088
    TESModelTri morphs[kMorphCount];    // 090
    BGSColorForm* color;                // 108
    BGSListForm* validRaces;            // 110
    BSFixedString formEditorID;         // 118
};
static_assert(offsetof(BGSHeadPart, flags) == 0x68, "BGSHeadPart::flags offset");
static_assert(offsetof(BGSHeadPart, type) == 0x6C, "BGSHeadPart::type offset");
static_assert(offsetof(BGSHeadPart, extraParts) == 0x70, "BGSHeadPart::extraParts offset");
static_assert(offsetof(BGSHeadPart, textureSet) == 0x88, "BGSHeadPart::textureSet offset");
static_assert(offsetof(BGSHeadPart, morphs) == 0x90, "BGSHeadPart::morphs offset");
static_assert(offsetof(BGSHeadPart, color) == 0x108, "BGSHeadPart::color offset");
static_assert(offsetof(BGSHeadPart, validRaces) == 0x110, "BGSHeadPart::validRaces offset");
static_assert(offsetof(BGSHeadPart, formEditorID) == 0x118, "BGSHeadPart::formEditorID offset");
static_assert(sizeof(BGSHeadPart) == 0x120, "BGSHeadPart size");
