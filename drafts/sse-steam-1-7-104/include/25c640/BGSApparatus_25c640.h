// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESForm, TESBoundObject, BaseFormComponent, TESFullName, TESModel, TESModelTextureSwap, TESIcon, TESValueForm, TESWeightForm, BGSDestructibleObjectForm, BGSMessageIcon, BGSPickupPutdownSounds, BGSKeywordForm, TESObjectMISC, TESQualityForm, TESDescription, BGSApparatus, BGSSoundDescriptorForm: EXE_RTTI; class names as the image's type descriptors give them
// TESForm::Load, TESForm::LoadObjectBound, TESForm::SetFormEditorID, TESForm::formFlags, TESForm::formID, TESFile, TESFile::actualChunkSize, TESFile::isBigEndian, TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::ReadData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSApparatus::Load, TESFullName::LoadFullNameChunk, BGSPickupPutdownSounds::pickupSound, BGSPickupPutdownSounds::putdownSound, TESQualityForm::quality, Quality, AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::PrepareLoad, TESForm::SetInitialized, TESForm::LoadScriptData, TESForm::ReadObjectData, TESModel::LoadModelChunk, TESModelTextureSwap::LoadTextureSwaps, TESIcon::LoadIconChunk, BGSMessageIcon::LoadMessageIconChunk, BGSDestructibleObjectForm::LoadDestructibleChunk, TESDescription::LoadDescriptionChunk, TESFile::chunkVersion, AutoScrapBuffer::QPtr, AutoScrapBuffer::ptr_: GUESS(low)
// TESForm::Slot01 to TESForm::Slot32, TESForm::unk08, TESForm::unk18, TESBoundObject::unk20, TESFullName::unk08, TESModel::unk08, TESModelTextureSwap::unk28, TESIcon::unk08, TESValueForm::unk08, TESWeightForm::unk08, BGSDestructibleObjectForm::unk08, BGSMessageIcon::unk08, BGSKeywordForm::unk08, TESQualityForm::unk0C, TESDescription::unk08, TESFile::unk000, TESFile::unk29A, TESFile::unk2A4: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bscore/AutoMemContext.h"

class BGSSoundDescriptorForm;

class TESFile
{
public:
    std::int32_t GetCurrentSubRecordType();
    bool         SeekNextSubrecord();
    bool         ReadData(void* a_buf, std::uint32_t a_size);

    std::uint8_t  unk000[0x298];
    // 298
    std::uint16_t chunkVersion;
    std::uint8_t  unk29A[0x6];
    // 2A0
    std::uint32_t actualChunkSize;
    std::uint8_t  unk2A4[0x45];
    // 2E9
    bool          isBigEndian;
};
static_assert(offsetof(TESFile, chunkVersion) == 0x298, "chunk version offset");
static_assert(offsetof(TESFile, actualChunkSize) == 0x2A0, "chunk size offset");
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "byte order flag offset");

// A scratch block from the memory manager, freed when the scope ends.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);
    ~AutoScrapBuffer();

    // Returns the scratch block.
    void* QPtr() const noexcept { return ptr_; }

private:
    void* ptr_;
};
static_assert(sizeof(AutoScrapBuffer) == 0x8, "scratch buffer size");

class TESForm
{
public:
    virtual ~TESForm();                                  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual bool Load(TESFile* a_mod);                   // 06
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void LoadObjectBound(TESFile* a_mod);        // 26
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual bool SetFormEditorID(const char* a_editorID);  // 33

    bool PrepareLoad(TESFile& a_mod);
    void SetInitialized(bool a_set);
    void LoadScriptData(TESFile* a_mod);
    void ReadObjectData(TESFile* a_mod, std::uint64_t* a_extra, std::uint16_t a_options);

    std::uint8_t  unk08[0x8];
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    std::uint8_t  unk18[0x8];
};
static_assert(sizeof(TESForm) == 0x20, "form base size");

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESFullName : public BaseFormComponent
{
public:
    static void LoadFullNameChunk(TESFullName* a_name, TESFile* a_mod);

    std::uint8_t unk08[0x8];
};

class TESModel : public BaseFormComponent
{
public:
    void LoadModelChunk(TESFile* a_mod);

    std::uint8_t unk08[0x20];
};

class TESModelTextureSwap : public TESModel
{
public:
    void LoadTextureSwaps(void* a_data, std::uint32_t a_size, std::uint32_t a_version);

    std::uint8_t unk28[0x10];
};

class TESIcon : public BaseFormComponent
{
public:
    void LoadIconChunk(TESFile* a_mod);

    std::uint8_t unk08[0x8];
};

class TESValueForm : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x8];
};

class TESWeightForm : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x8];
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void LoadDestructibleChunk(TESFile* a_mod);

    std::uint8_t unk08[0x8];
};

class BGSMessageIcon : public BaseFormComponent
{
public:
    void LoadMessageIconChunk(TESFile* a_mod);

    std::uint8_t unk08[0x10];
};

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    // 08
    BGSSoundDescriptorForm* pickupSound;
    // 10
    BGSSoundDescriptorForm* putdownSound;
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x10];
};

class TESObjectMISC :
    public TESBoundObject,             // 00
    public TESFullName,                // 30
    public TESModelTextureSwap,        // 40
    public TESIcon,                    // 78
    public TESValueForm,               // 88
    public TESWeightForm,              // 98
    public BGSDestructibleObjectForm,  // A8
    public BGSMessageIcon,             // B8
    public BGSPickupPutdownSounds,     // D0
    public BGSKeywordForm              // E8
{
public:
};
static_assert(sizeof(TESObjectMISC) == 0x100, "misc object size");

enum class Quality : std::int32_t
{
};

class TESQualityForm : public BaseFormComponent
{
public:
    // 08
    Quality      quality;
    std::uint8_t unk0C[0x4];
};

class TESDescription : public BaseFormComponent
{
public:
    void LoadDescriptionChunk(TESFile* a_mod);

    std::uint8_t unk08[0x8];
};

class BGSApparatus :
    public TESObjectMISC,   // 000
    public TESQualityForm,  // 100
    public TESDescription   // 110
{
public:
    bool Load(TESFile* a_mod) override;
};
static_assert(sizeof(BGSApparatus) == 0x120, "apparatus size");
static_assert(offsetof(BGSApparatus, pickupSound) == 0xD8, "pick-up sound offset");
static_assert(offsetof(BGSApparatus, putdownSound) == 0xE0, "put-down sound offset");
static_assert(offsetof(BGSApparatus, quality) == 0x108, "quality offset");
