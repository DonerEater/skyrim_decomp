// Source exposure: mixed (community declarations; the executable's run-time type information; permitted sibling game code and names from the 2013 linker map symbol file through the included shared headers; sibling source fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESWeather::ClearData follows the merged unit for 0x309420, the array follows the merged BSTArray.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesweather.cpp:339 (similar body: TESWeather::~TESWeather; this body follows the image listing)
// TESForm, BaseFormComponent, TESTexture: from TESFaction_3b6190.h and the headers it includes; all labelled there
// TESWeather: STANDIN EXE_RTTI; the deleting destructor fills slot 0 of its table. Declared again because the merged weather headers leave the destructor out
// TESWeather::TESWeather, TESWeather::~TESWeather: EXE_RTTI; the empty constructor places the tables in this unit and is not compared
// TESTexture1024, TESModel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged header has TESTexture1024 on the BaseFormComponent of TESForm.h, or TESModel on it with all members named
// GetMaxAllowedSize, InitializeDataComponent, ClearDataComponent, CopyComponent, GetModel, SetModel, GetAsModelTextureSwap, a_rhs, a_model: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// model, textures, addons, numTextures, numAddons: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator, BSTArrayBase, BSTArray, BSTArrayHeapAllocator::data, capacity, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because bscore/BSTArray.h has no accessor for the storage; CommonLibSSE-NG has one (data), and the array is tested through it here
// Free, GetData, Clear, DeleteAll: GUESS(low); the first and third named as in bscore/BSTArray.h, the second is data() in CommonLibSSE-NG
// ClearData, WeatherSound, soundFormID, type, kTotalLayers, cloudTextures, sounds, skyStatics, aurora: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WeatherSoundList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its function DeleteAll is a guess
// TESModelTextureSwap, TESObjectSTAT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// sound, layer: GUESS(low)
// unk04, unk0C, unk24, unk220, unk7D0, unk8A0: GUESS(low); bytes whose use is not needed here
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESFaction_3b6190.h"

class TESModelTextureSwap;
class TESObjectSTAT;

// Owns the storage of an array.
class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0
    // Gives the storage, or null when there is none.
    void* GetData() const { return data; }

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Empties the array.
    ~BSTArray() { Clear(); }

    // Frees the storage, if there is any, and forgets the elements.
    void Clear()
    {
        if (GetData()) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class TESTexture1024 : public TESTexture
{
public:
    std::uint32_t GetMaxAllowedSize() override;  // 04
};
static_assert(sizeof(TESTexture1024) == 0x10, "TESTexture1024 size");

class TESModel : public BaseFormComponent
{
public:
    TESModel();
    ~TESModel() override;                                   // callee at 0x1ea9e0
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual const char* GetModel() const;                   // 04
    virtual void SetModel(const char* a_model);             // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();   // 06

    BSFixedString model;        // 08
    void* textures;             // 10
    std::uint32_t* addons;      // 18
    std::uint16_t numTextures;  // 20
    std::uint16_t numAddons;    // 22
    std::uint32_t unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESWeather : public TESForm
{
public:
    enum
    {
        kTotalLayers = 32
    };

    struct WeatherSound
    {
        std::uint32_t soundFormID;  // 00
        std::uint32_t type;         // 04
    };
    static_assert(sizeof(WeatherSound) == 0x8, "WeatherSound size");

    struct WeatherSoundList : public BSSimpleList<WeatherSound*>
    {
        // Deletes every sound of the list, then the nodes.
        void DeleteAll()
        {
            for (BSSimpleList<WeatherSound*>* sound = this; sound && sound->m_item; sound = sound->m_pkNext) {
                delete sound->m_item;
            }
            RemoveAll(nullptr, nullptr);
        }
    };

    TESWeather();
    // Clears the weather's data; the members then release what they own.
    ~TESWeather() override { ClearData(); }  // 00

    // Clears the form, deletes the sounds, empties the lists and clears the models of the sky (the same steps as at 0x309420).
    void ClearData() override  // 05
    {
        TESForm::ClearData();
        sounds.DeleteAll();
        skyStatics.Clear();
        aurora.ClearDataComponent();
        for (std::uint32_t layer = 0; layer < kTotalLayers; ++layer) {
            cloudTextures[layer].ClearDataComponent();
        }
    }

    TESTexture1024 cloudTextures[kTotalLayers];  // 020
    std::uint8_t unk220[0x588];                  // 220
    WeatherSoundList sounds;                     // 7A8
    BSTArray<TESObjectSTAT*> skyStatics;         // 7B8
    std::uint8_t unk7D0[0xA8];                   // 7D0
    TESModel aurora;                             // 878
    std::uint8_t unk8A0[0x38];                   // 8A0
};
static_assert(offsetof(TESWeather, sounds) == 0x7A8, "TESWeather::sounds offset");
static_assert(offsetof(TESWeather, skyStatics) == 0x7B8, "TESWeather::skyStatics offset");
static_assert(offsetof(TESWeather, aurora) == 0x878, "TESWeather::aurora offset");
static_assert(sizeof(TESWeather) == 0x8D8, "the size the deleting destructor frees");
