// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormType, TESFile, BaseFormComponent, TESForm, TESObject, TESBoundObject, TESFullName, TESModel, TESModelTextureSwap, TESGlobal, FORM, FORM_GROUP: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); FormType is partial; with their virtual functions, parameters and members, except the two own functions of TESFullName and the two editor name overrides of TESGlobal; formEditorID is a string object there and stays untyped here
// GetFormType, SeekNextSubrecord, ReadData, a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentSubRecordType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the signed return type is what the tag comparisons show
// SetInitialized: SYMBOLS(tesv-2013-map); as in skyrim_shared/forms/FreeFunction_1e60b0.h
// AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// QPtr: SYMBOLS(fo4-pdb); as in bssystem/NiStream_ee3980.h
// Function1e6900, Function1e6640, LoadStruct, LoadEditorID, LoadAlternateTextures, LoadTextureSwapChunk, ReadDataEndian, ReadStruct, SwapEndian16, SwapEndian32, buffer, a_size, a_alignment, a_struct, a_data, a_formVersion, read, size, editorID, context: GUESS(low)
// ChunkID and their values, TESFile::formVersion, unk members, kFormLoadContext, kMaxEditorIDSize: GUESS(low); the values are the ones the functions test or pass
// LoadFullNameChunk and LoadSubrecord: named as in the merged units skyrim_shared/forms/TESFullName_1e83d0.h and unmapped/support/TESModel_1eade0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class TESBoundObject;
class TESObjectREFR;
struct FORM;
struct FORM_GROUP;

// The kinds of record these units read.
enum class FormType : std::uint32_t
{
    Global = 0x09,
    Grass = 0x25,
    WordOfPower = 0x76,
    ReverbParam = 0x86
};

// Subrecord tags, as the file stores them: the first letter is the lowest byte.
enum ChunkID : std::int32_t
{
    kVMAD = 0x44414D56,
    kEDID = 0x44494445,
    kOBND = 0x444E424F,
    kANAM = 0x4D414E41,
    kDATA = 0x41544144,
    kDNAM = 0x4D414E44,
    kFLTV = 0x56544C46,
    kFNAM = 0x4D414E46,
    kFULL = 0x4C4C5546,
    kMODD = 0x44444F4D,
    kMODL = 0x4C444F4D,
    kMODS = 0x53444F4D,
    kMODT = 0x54444F4D,
    kMOSD = 0x44534F4D,
    kSNAM = 0x4D414E53,
    kTNAM = 0x4D414E54
};

// Turn a value round when a file has the other byte order.
inline void SwapEndian16(void* a_value)
{
    std::uint16_t* const value = static_cast<std::uint16_t*>(a_value);
    // The byte order of the file is the other one.
    *value = _byteswap_ushort(*value);
}

inline void SwapEndian32(void* a_value)
{
    unsigned long* const value = static_cast<unsigned long*>(a_value);
    // The byte order of the file is the other one.
    *value = _byteswap_ulong(*value);
}

class TESFile
{
public:
    FormType GetFormType();
    std::int32_t GetCurrentSubRecordType();
    bool SeekNextSubrecord();
    bool ReadData(void* a_buffer, std::uint32_t a_size);

    // Reads four bytes and turns them round when the file has the other byte order.
    bool ReadDataEndian(void* a_buffer)
    {
        const bool read = ReadData(a_buffer, sizeof(std::uint32_t));
        if (isBigEndian) {
            SwapEndian32(a_buffer);
        }
        return read;
    }

    // Reads a structure over the old one. A subrecord too short for it leaves some old values, so those
    // are turned round first.
    template <class T>
    bool ReadStruct(T* a_struct)
    {
        if (isBigEndian && actualChunkSize < sizeof(T)) {
            a_struct->SwapEndian();
        }
        const bool read = ReadData(a_struct, sizeof(T));
        if (isBigEndian) {
            a_struct->SwapEndian();
        }
        return read;
    }

    std::uint8_t unk000[0x298];         // 000
    std::uint16_t formVersion;          // 298
    std::uint16_t vcVersion;            // 29A
    std::uint32_t currentchunkID;       // 29C
    std::uint32_t actualChunkSize;      // 2A0
    std::uint8_t unk2A4[0x2E9 - 0x2A4];  // 2A4
    bool isBigEndian;                   // 2E9
};
static_assert(offsetof(TESFile, formVersion) == 0x298, "TESFile::formVersion offset");
static_assert(offsetof(TESFile, actualChunkSize) == 0x2A0, "TESFile::actualChunkSize offset");
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "TESFile::isBigEndian offset");

// A block of scratch memory that lives as long as its scope.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::size_t a_alignment);
    ~AutoScrapBuffer();

    void* QPtr() const { return buffer; }

private:
    void* buffer;  // 00
};
static_assert(sizeof(AutoScrapBuffer) == 0x8, "AutoScrapBuffer size");

// The allocation context forms use while they load, and the longest editor name.
constexpr std::uint32_t kFormLoadContext = 0x65;
constexpr std::uint32_t kMaxEditorIDSize = 0x200;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                          // 00
    virtual void InitializeDataComponent() = 0;            // 01
    virtual void ClearDataComponent() = 0;                 // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;                                                       // 00
    void InitializeDataComponent() override;                                   // 01
    void ClearDataComponent() override;                                        // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;                     // 03
    virtual void InitializeData();                                             // 04
    virtual void ClearData();                                                  // 05
    virtual bool Load(TESFile* a_mod);                                         // 06
    virtual bool LoadPartial(TESFile* a_mod);                                  // 07
    virtual bool LoadEdit(TESFile* a_mod);                                     // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);                       // 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags);                    // 0B
    virtual bool FindInFileFast(TESFile* a_mod);                               // 0C
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf);                      // 0D
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                           // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                           // 0F
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf);                       // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);                     // 11
    virtual void Revert(BGSLoadFormBuffer* a_buf);                             // 12
    virtual void InitItemImpl();                                               // 13
    virtual TESFile* GetDescriptionOwnerFile() const;                          // 14
    virtual FormType GetSavedFormType() const;                                 // 15
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);   // 16
    virtual bool GetKnown() const;                                             // 17
    virtual bool GetRandomAnim() const;                                        // 18
    virtual bool GetPlayable() const;                                          // 19
    virtual bool IsHeadingMarker() const;                                      // 1A
    virtual bool GetDangerous() const;                                         // 1B
    virtual bool QHasCurrents() const;                                         // 1C
    virtual bool GetObstacle() const;                                          // 1D
    virtual bool QIsLODLandObject() const;                                     // 1E
    virtual bool GetOnLocalMap() const;                                        // 1F
    virtual bool GetMustUpdate() const;                                        // 20
    virtual void SetOnLocalMap(bool a_set);                                    // 21
    virtual bool GetIgnoredBySandbox() const;                                  // 22
    virtual void SetDelete(bool a_set);                                        // 23
    virtual void SetAltered(bool a_set);                                       // 24
    virtual void SaveObjectBound();                                            // 25
    virtual void LoadObjectBound(TESFile* a_mod);                              // 26
    virtual bool IsBoundObject() const;                                        // 27
    virtual bool IsObject() const;                                             // 28
    virtual bool IsMagicItem() const;                                          // 29
    virtual bool IsWater() const;                                              // 2A
    virtual TESObjectREFR* AsReference1();                                     // 2B
    virtual const TESObjectREFR* AsReference2() const;                         // 2C
    virtual std::uint32_t GetRefCount() const;                                 // 2D
    virtual const char* GetTextForParsedSubTag(const BSFixedString& a_tag) const;  // 2E
    virtual void Copy(TESForm* a_srcForm);                                     // 2F
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);           // 31
    virtual const char* GetFormEditorID() const;                               // 32
    virtual bool SetFormEditorID(const char* a_str);                           // 33
    virtual bool IsParentForm();                                               // 34
    virtual bool IsParentFormTree();                                           // 35
    virtual bool IsFormTypeChild(std::uint8_t a_type);                         // 36
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object,
        std::int32_t a_targetCount);                                           // 37
    virtual void SetFormID(std::uint32_t a_id, bool a_updateFile);             // 38
    virtual const char* GetObjectTypeName() const;                             // 39
    virtual bool QAvailableInGame() const;                                     // 3A

    bool Function1e6900(TESFile& a_mod);
    void Function1e6640(TESFile* a_mod);  // reads the VMAD subrecord
    void SetInitialized(bool a_set);

    // Reads the editor name through a scratch buffer as large as the subrecord.
    void LoadEditorID(TESFile* a_mod)
    {
        AutoMemContext context(kFormLoadContext);
        AutoScrapBuffer buffer(a_mod->actualChunkSize, 8);
        char* const editorID = static_cast<char*>(buffer.QPtr());
        a_mod->ReadData(editorID, kMaxEditorIDSize);
        SetFormEditorID(editorID);
    }

    void LoadStruct(TESFile* a_mod, void* a_data, std::uint32_t a_size);

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSVoiceType;
class BSString;
class NiAVObject;
class TESWaterForm;
class Actor;

class TESObject : public TESForm
{
public:
    bool IsObject() const override;                                     // 28
    std::uint32_t GetRefCount() const override;                         // 2D
    virtual void Unk_3B();                                              // 3B
    virtual bool IsBoundAnimObject();                                   // 3C
    virtual TESWaterForm* GetWaterType() const;                         // 3D
    virtual bool IsAutoCalc() const;                                    // 3E
    virtual void SetAutoCalc(bool a_autoCalc);                          // 3F
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3);     // 40
    virtual void UnClone3D(TESObjectREFR* a_ref);                       // 41
    virtual bool IsMarker();                                            // 42
    virtual bool IsOcclusionMarker();                                   // 43
    virtual bool ReplaceModel();                                        // 44
    virtual std::uint32_t IncRef();                                     // 45
    virtual std::uint32_t DecRef();                                     // 46
    virtual NiAVObject* LoadGraphics(TESObjectREFR* a_ref);             // 47
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class TESBoundObject : public TESObject
{
public:
    // The corners of the box around the object.
    struct BOUND_DATA
    {
        std::int16_t boundMin[3];  // 0
        std::int16_t boundMax[3];  // 6
    };

    void LoadObjectBound(TESFile* a_mod) override;                                  // 26
    bool IsBoundObject() const override;                                            // 27
    bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object,
        std::int32_t a_targetCount) override;                                       // 37
    NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3) override;                // 40
    bool ReplaceModel() override;                                                   // 44
    virtual void SetObjectVoiceType(BGSVoiceType* a_voiceType);                     // 48
    virtual BGSVoiceType* GetObjectVoiceType() const;                               // 49
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref);                              // 4A
    virtual bool ReplaceModel(const char* a_str);                                   // 4B
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst);      // 4C
    virtual bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3);  // 4D
    virtual void HandleRemoveItemFromContainer(TESObjectREFR* a_container);         // 4E
    virtual void OnRemove3D(NiAVObject* a_obj3D);                                   // 4F
    virtual void OnCheckModels();                                                   // 50
    virtual void OnCopyReference();                                                 // 51
    virtual void OnFinishScale();                                                   // 52

    BOUND_DATA boundData;  // 20
    std::uint32_t pad2C;   // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName : public BaseFormComponent
{
public:
    static void LoadFullNameChunk(TESFullName* a_component, TESFile* a_mod);

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModelTextureSwap;

class TESModel : public BaseFormComponent
{
public:
    virtual const char* GetModel() const;                  // 04
    virtual void SetModel(const char* a_model);            // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();  // 06

    static void LoadSubrecord(TESModel* a_model, TESFile* a_mod);

    BSFixedString model;        // 08
    void* textures;             // 10
    std::uint32_t* addons;      // 18
    std::uint16_t numTextures;  // 20
    std::uint16_t numAddons;    // 22
    std::uint32_t pad24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    TESModelTextureSwap* GetAsModelTextureSwap() override;  // 06

    // Reads the whole subrecord into scratch memory first.
    static void LoadTextureSwapChunk(TESModelTextureSwap* a_model, TESFile* a_mod)
    {
        const std::uint32_t size = a_mod->actualChunkSize;
        AutoScrapBuffer buffer(size, 8);
        void* const data = buffer.QPtr();
        a_mod->ReadData(data, size);
        a_model->LoadAlternateTextures(data, size, a_mod->formVersion);
    }

    void LoadAlternateTextures(const void* a_data, std::uint32_t a_size, std::uint32_t a_formVersion);

    void* alternateTextures;             // 28
    std::uint32_t numAlternateTextures;  // 30
    std::uint32_t pad34;                 // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESGlobal : public TESForm
{
public:
    bool Load(TESFile* a_mod) override;  // 06

    void* formEditorID[2];  // 20
    std::uint8_t type;      // 30
    float value;            // 34
};
static_assert(offsetof(TESGlobal, type) == 0x30, "TESGlobal::type offset");
static_assert(sizeof(TESGlobal) == 0x38, "TESGlobal size");
