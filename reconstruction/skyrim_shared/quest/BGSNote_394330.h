// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling source fnv_decomp and f3_decomp; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: written from the pinned image listing, the list class after the merged reconstruction/skyrim_shared/quest/TESQuestStage_3e1820.h and reconstruction/unmapped/support/Obj3955c0.cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext, BSFixedString: from bscore/AutoMemContext.h and bscore/BSFixedString.h, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:75 (~BSSimpleList; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62 (RemoveAll; adapted; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (similar body: TestBit; cited for a resemblance only)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsnote.cpp:444 (similar body: BGSNote::~BGSNote; cited for a resemblance only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00540000_o2.cpp:20172 (similar body: BGSNote::~BGSNote; cited for a resemblance only)
// BSSimpleList::~BSSimpleList, BSSimpleList::RemoveAll, BSSimpleList::IsEmpty, BSSimpleList::RemoveHead: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList, BSSimpleList::item, BSSimpleList::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because bscore/BSSimpleList_395320.h has none of the members that take single elements out and shows the body of RemoveAll, which InitItemImpl only calls
// BSSimpleList::Remove, T, a_item, a_deleter, a_userData, remaining, TestBit, a_word, a_bit, TestFlag, kInitializedBit: GUESS(low)
// The form and component classes are declared again: the merged skyrim_shared/forms/TESForm_2636c0.h stops at slot 5 and brings another BSSimpleList, and BGSNote.h beside this file has no virtual functions.
// BGSNote, TESForm, TESObject, TESBoundObject, BaseFormComponent, TESModel, TESFullName, TESTexture, TESIcon, TESDescription, BGSPickupPutdownSounds: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type descriptors give the names and base offsets, CommonLibSSE-NG the slot order; the component slots after 02 and the object slots after 13 are left out
// InitializeDataComponent, ClearDataComponent, CopyComponent, InitializeData, ClearData, Load, LoadPartial, LoadEdit, CreateDuplicateForm, AddChange, RemoveChange, FindInFileFast, CheckSaveGame, SaveGame, LoadGame, InitLoadGame, FinishLoadGame, Revert, InitItemImpl, GetFile, AddCompileIndex, LookupByID, a_rhs, a_mod, a_createEditorID, a_arg2, a_changeFlags, a_buf, a_idx, a_id, a_file: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, fullName, textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); sourceFiles is kept as a bare pointer
// BGSNote::~BGSNote, TESForm::~TESForm, TESObject::~TESObject, TESBoundObject::~TESBoundObject, BaseFormComponent::~BaseFormComponent, TESModel::~TESModel, TESFullName::~TESFullName, TESTexture::~TESTexture, TESDescription::~TESDescription, BGSPickupPutdownSounds::~BGSPickupPutdownSounds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pickupSound, putdownSound: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSoundDescriptorForm, TESActorBase, TESFile, TESQuest, TESTopic, BGSLoadFormBuffer, BGSSaveFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// topic, actorBase, type, hasBeenRead: GUESS(low); names as in the merged BGSNote.h beside this file
// a_formID, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetFormFlag, Function1db770, a_form: GUESS(low); the first two are the callees at 0x1e60b0 and 0x1db770, named as in merged units
// ClearNote, context, kMemContext, Type, kSoundDescriptor, kPicture, kText, kVoice, soundForm, picture, text, quests: GUESS(low); the type values and the members at 0x90 are read from what the note code creates, deletes and looks up for each type
// unk08, unk1B, unk1C, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BGSSoundDescriptorForm;
class TESActorBase;
class TESFile;
class TESQuest;
class TESTopic;

// Whether bit a_bit of the word is set.
inline bool TestBit(std::uint32_t a_word, std::uint32_t a_bit)
{
    return (a_word >> a_bit) & 1;
}

// A singly linked list whose first element is stored in the head itself: the empty list has neither an item nor a next node.
template <class T>
class BSSimpleList
{
public:
    // Drops all elements.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    bool IsEmpty() const;      // defined in BGSNote_394c50.h, as the next two
    void RemoveHead();
    void Remove(T* a_item);

    // Deletes every node after the head, through the callback if there is one, and clears the head's item. The body is in
    // BGSNote_394330.cpp; elsewhere it is the callee at 0x3955c0.
    void RemoveAll(void (*a_deleter)(BSSimpleList*, void*), void* a_userData);

    T* item;             // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<int>) == 0x10, "BSSimpleList size");

class BaseFormComponent
{
public:
    // Empty: a component base owns nothing.
    virtual ~BaseFormComponent() {}                        // 00
    virtual void InitializeDataComponent() = 0;            // 01
    virtual void ClearDataComponent() = 0;                 // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;                                    // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void InitializeData();                          // 04
    virtual void ClearData();                               // 05
    virtual bool Load(TESFile* a_mod);                      // 06
    virtual bool LoadPartial(TESFile* a_mod);               // 07
    virtual bool LoadEdit(TESFile* a_mod);                  // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);    // 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags); // 0B
    virtual bool FindInFileFast(TESFile* a_mod);            // 0C
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf);   // 0D
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);        // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);        // 0F
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf);    // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 11
    virtual void Revert(BGSLoadFormBuffer* a_buf);          // 12
    virtual void InitItemImpl();                            // 13

    // Whether the given bit of the record flags is set.
    bool TestFlag(std::uint32_t a_bit) const { return TestBit(formFlags, a_bit); }

    TESFile* GetFile(std::int32_t a_idx) const;                         // callee at 0x1e5ae0
    static void AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);  // callee at 0x1e6d00
    static TESForm* LookupByID(std::uint32_t a_formID);                 // callee at 0x1e5860
    // Presumably sets or clears the record flag of an initialised form.
    void SetFormFlag(bool a_set);                                       // callee at 0x1e60b0

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObject : public TESForm
{
public:
    ~TESObject() override;  // 00
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class TESBoundObject : public TESObject
{
public:
    ~TESBoundObject() override;  // callee at 0x276980

    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESModel : public BaseFormComponent
{
public:
    ~TESModel() override;                     // callee at 0x1ea9e0
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESFullName : public BaseFormComponent
{
public:
    // The name member releases itself.
    ~TESFullName() override {}                // 00
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESTexture : public BaseFormComponent
{
public:
    ~TESTexture() override;                   // callee at 0x1f2a20
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESDescription : public BaseFormComponent
{
public:
    ~TESDescription() override;               // 00
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class TESIcon : public TESTexture
{
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    ~BGSPickupPutdownSounds() override;       // callee at 0x1db6d0
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    void Function1db770(TESForm* a_form);  // callee at 0x1db770

    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};
static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds size");

class BGSNote :
    public TESBoundObject,
    public TESModel,
    public TESFullName,
    public TESIcon,
    public BGSPickupPutdownSounds
{
public:
    // Which member of the union at 0x90 a note uses.
    enum Type : char
    {
        kSoundDescriptor = 0,
        kPicture = 1,
        kText = 2,
        kVoice = 3
    };

    ~BGSNote() override;  // 00, compared: 0x394330, 0x395410
    void InitializeDataComponent() override;                    // 01
    void ClearDataComponent() override;                         // 02
    void InitializeData() override;                             // 04
    void ClearData() override;                                  // 05
    bool Load(TESFile* a_mod) override;                         // 06
    void LoadGame(BGSLoadFormBuffer* a_buf) override;           // 0F
    void Revert(BGSLoadFormBuffer* a_buf) override;             // 12
    void InitItemImpl() override;                               // 13

    // Empties the quest list and deletes the picture or text of the note.
    void ClearNote()
    {
        AutoMemContext context(kMemContext);
        quests.RemoveAll(nullptr, nullptr);
        switch (type) {
        case kPicture:
            delete picture;
            picture = nullptr;
            break;
        case kText:
            delete text;
            text = nullptr;
            break;
        }
    }

    // The number of the record flag of an initialised form.
    static constexpr std::uint32_t kInitializedBit = 3;
    // The allocation context of the note code.
    static constexpr std::uint32_t kMemContext = 0x65;

    union
    {
        BGSSoundDescriptorForm* soundForm;  // type 0
        TESTexture* picture;                // type 1
        TESDescription* text;               // type 2
        TESTopic* topic;                    // type 3
    };                               // 90
    TESActorBase* actorBase;         // 98
    BSSimpleList<TESQuest> quests;   // A0
    char type;                       // B0
    bool hasBeenRead;                // B1
};
static_assert(offsetof(BGSNote, topic) == 0x90, "BGSNote::topic offset");
static_assert(offsetof(BGSNote, actorBase) == 0x98, "BGSNote::actorBase offset");
static_assert(offsetof(BGSNote, quests) == 0xA0, "BGSNote::quests offset");
static_assert(offsetof(BGSNote, type) == 0xB0, "BGSNote::type offset");
static_assert(sizeof(BGSNote) == 0xB8, "BGSNote size");
