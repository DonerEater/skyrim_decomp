// Source exposure: mixed (community declarations; the image's run-time type information; symbol-map names through BSFixedString.h; sibling text through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AlternateTexture, textureSet, index3D, name3D, TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, BGSTextureSet: EXE_RTTI STANDIN; only that both are polymorphic is used
// TESModelTextureSwap_1ed110, TESModelTextureSwap_1ed110::Function1ed110, AlternateTexture_1ed110, formID, Function1e5ae0, Function1e6d00, Function1e5860, a_owner, a_form, a_index, a_formID, a_file, a_rhs, context, i, pad34: GUESS(low) STANDIN
// alternateTextures, numAlternateTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelTextureSwap, TESModel, BaseFormComponent: from skyrim_shared/forms/TESModelTextureSwap.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"
#include "TESModelTextureSwap.h"

class TESFile;

class TESForm
{
public:
    virtual ~TESForm();
};

class BGSTextureSet : public TESForm
{
public:
    ~BGSTextureSet() override;
};

TESFile* Function1e5ae0(const TESForm* a_form, std::int32_t a_index);  // callee at 0x1e5ae0, declared only; the file a form comes from
void Function1e6d00(std::uint32_t& a_formID, TESFile* a_file);         // callee at 0x1e6d00, declared only; makes a form ID of the file a global one
TESForm* Function1e5860(std::uint32_t a_formID);                       // callee at 0x1e5860, declared only; the form with an ID

// A texture set that replaces the one of a part of the model. Until the forms are linked it is a form ID.
struct AlternateTexture_1ed110
{
    AlternateTexture_1ed110& operator=(const AlternateTexture_1ed110& a_rhs)
    {
        textureSet = a_rhs.textureSet;
        index3D = a_rhs.index3D;
        name3D.Copy(a_rhs.name3D);
        return *this;
    }

    union
    {
        std::uint32_t formID;
        BGSTextureSet* textureSet;
    };                      // 00
    std::uint32_t index3D;  // 08
    BSFixedString name3D;   // 10
};
static_assert(sizeof(AlternateTexture_1ed110) == 0x18, "alternate texture size");

// The merged TESModelTextureSwap has the list as an untyped pointer, and lacks the function that links it.
class TESModelTextureSwap_1ed110 : public TESModel
{
public:
    void Function1ed110(const TESForm* a_owner);  // compared: 0x1ed110

    AlternateTexture_1ed110* alternateTextures;  // 28
    std::uint32_t numAlternateTextures;          // 30
    std::uint32_t pad34;                         // 34
};
static_assert(sizeof(TESModelTextureSwap_1ed110) == 0x38, "TESModelTextureSwap size");
