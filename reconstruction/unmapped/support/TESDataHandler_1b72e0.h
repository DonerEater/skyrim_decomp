// Source exposure: mixed (the image's run-time type information; the listing of the pinned image; community declarations; CrashLogger PDB names; sibling game-code names through unmapped/support/ScatterTable_1c5fb0.h, labelled there; what is labelled there in the included bscore/AutoMemContext.h, bscore/BSReadWriteLock_ef20.h, bscore/BSTArray_73c7e0.h, bscore/MemoryManager.h, bsinput/Owner1c8530.h, skyrim_shared/quest/BGSStoryManager_5340e0.h, unmapped/support/ScatterTable_1c5fb0.h and unmapped/wrappers/BSTArrayEraseOrdered5.h; for the slot list of TESForm, skyrim_shared/world/BGSDefaultObjectManager.h and skyrim_shared/forms/ConcreteFormFactory_535910.h, labelled there; declarations of unmapped/support/TESForm_1b72e0.h, labelled there)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the slot list of TESForm follows skyrim_shared/world/BGSDefaultObjectManager.h, the story manager nodes follow skyrim_shared/forms/ConcreteFormFactory_535910.h, TESDataHandler::GetFormArray follows CommonLibSSE-NG
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_a_f4.cpp:111 resembles TESForm::operator new, which stands in TESForm_1b72e0.h (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_1_f4.cpp:194 resembles BGSStoryManagerNodeBase::BGSStoryManagerNodeBase (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x1b72e0 TESDataHandler::CreateHardcodedForms
// AutoMemContext: from bscore/AutoMemContext.h; g_lock21a3ca0: from bscore/BSReadWriteLock_ef20.h; BSTArray: from bscore/BSTArray_73c7e0.h; MemoryManager, Instance, Allocate: from bscore/MemoryManager.h; Owner1c8530, Function1c8530: from bsinput/Owner1c8530.h; g_instance21a3700, BGSStoryManager: from skyrim_shared/quest/BGSStoryManager_5340e0.h; BSTArrayEraseOrdered5, BSTArrayHeap, Op1c9000, data, size: from unmapped/wrappers/BSTArrayEraseOrdered5.h; FixedString_1c5fb0, NoOpPreviousValueFunctor_1c5fb0, ScatterTable_1c5fb0, SetAtImpl: from unmapped/support/ScatterTable_1c5fb0.h; kFormsContext: from unmapped/support/TESForm_1b72e0.h, labelled there
// heap, a_list, a_name: GUESS(low)
// TESForm, TESBoundObject, BGSExplosion, TESObjectWEAP, TESEyes, TESObjectACTI, BGSVoiceType, TESWaterForm, TESObjectSTAT, TESObjectMISC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESWorldSpace, TESObjectDOOR, TESObjectCONT, TESGlobal, TESNPC, TESWeather, TESClimate, Sky, BGSListForm, BGSMessage, TESImageSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESImageSpaceModifier, TESCondition, BGSStoryManagerTreeForm, BGSStoryManagerNodeBase, TESDataHandler, ActorValueList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BGSLoadFormBuffer, BGSSaveFormBuffer, FORM, FORM_GROUP, TESFile, TESObjectREFR, FormType, FormID, WorldSpace, StoryManagerBranchNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// AddFormToDataHandler, GetFormArray, GetModel, GetSingleton, InitializeData, LookupByID, SetAltered, SetFormEditorID, SetFormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// SetFullName, SetModel, a_form, a_formType, animationType, children, conditions, flags, formArrays, formFlags, formType, head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// lastVisitorID, maxQuests, parent, previousSibling, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BGSStoryManagerBranchNode: EXE_RTTI STANDIN
// CreateHardcodedForms, MakeDefaultGetHit, SetClimate_1403B4460, NiFormArray: CRASHLOGGER_PDB(59818@2026.10.24)
// EditorIDMap_1b72e0, FormArray_1b72e0, Begin, Data, Find, Function2a5c30, Function2a66c0, Function2a6730, Function2a83e0, Function309540, RegisterDefaultTarget, SetAt, Size, Slot04: GUESS(low)
// a_index, context, found, i, kFirstHelpMessage, kIsMarker, kNotFound, previousValue, root, table, unk00, unk000, unk24, InsertAt_1c5680, Function443660, Function28fcf0, Function31e1e0: GUESS(low)
// Function32dc60, Function38bdb0, SetFormByEditorID, map, a_forms, g_actorValueList219dec8, g_formArray31df558, g_editorIDMap21a3c60, g_activator31df2c8, g_activator31df2d0: GUESS(low)
// g_container21a3690, g_door31df298, g_explosion31df2d8, g_eyes31e0450, g_global21a3688, g_misc31df2b0, g_static31df238, g_static31df240, g_static31df248, g_static31df250, g_static31df258: GUESS(low)
// g_static31df260, g_static31df268, g_static31df270, g_static31df278, g_static31df280, g_static31df288, g_static31df290, g_static31df2a0, g_static31df2a8, g_static31df2b8, g_static31df2e8: GUESS(low)
// g_static31df2f0, g_static31df2f8, g_unarmedWeapon31df2c0, g_voiceType31e0400, g_voiceType31e0408, g_water31df450, g_weapon31df2e0, kText_17f6500, kText_17f6518, kText_17f6528: GUESS(low)
// kText_17f6538, kText_17f6548, kText_17f6558, kText_17f6568, kText_17f6578, kText_17f6588, kText_17f6598, kText_17f65a8, kText_17f65c0, kText_17f65d0, kText_17f65e0, kText_17f65f8: GUESS(low)
// kText_17f6608, kText_17f6618, kText_17f6630, kText_17f6640, kText_17f6658, kText_17f6668, kText_17f6678, kText_17f6688, kText_17f6698, kText_17f66a0, kText_17f66b0, kText_17f66c0: GUESS(low)
// kText_17f66d8, kText_17f66f0, kText_17f6708, kText_17f6718, kText_17f6728, kText_17f6738, kText_17f6750, kText_17f6760, kText_17f6778, kText_17f6788, kText_17f67a0, kText_17f67b0: GUESS(low)
// kText_17f67c8, kText_17f67d8, kText_17f67f0, kText_17f6808, kText_17f6820, kText_17f6838, kText_17f6840, kText_17f6848, kText_17f6860, kText_17f6868, kText_17f6880, kText_17f68a0: GUESS(low)
// kText_17f68b8, kText_17f68d0, kText_17f68e8, kText_17f6900, kText_17f6918, kText_17f6928, kText_17f6938, kText_17f6940, kText_17f6950, kText_17f6960, kText_17f696c, kText_17f6978: GUESS(low)
// kText_17f6988, kText_17f6998, kText_17f69a8, kText_17f69b8, kText_17f69c8, kText_17f69e0, kText_17f69f8, kText_17f6a08, kText_17f6a18, kText_17f6a28, kText_17f6a38, kText_17f6a50: GUESS(low)
// kText_17f6a60, kText_17f6a70, kText_17f6a80, kText_17f6a90, kText_17f6aa0, kText_17f6ab0, kText_17f6ac0, kText_17f6ad8, kText_17f6af0, kText_17f6b10, kText_17f6b2c, kText_17f6b38: GUESS(low)
// kText_17f6b48, kText_17f6b60, kText_17f6b6c, g_emptyText1b58020: GUESS(low)
// Adapted bodies: TESDataHandler::GetFormArray follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESDataHandler.cpp:176 (MIT)
// FixedString_1c5fb0, NoOpPreviousValueFunctor_1c5fb0, ScatterTable_1c5fb0: from unmapped/support/ScatterTable_1c5fb0.h, labelled there
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock_ef20.h"
#include "../../bscore/BSTArray_73c7e0.h"
#include "../../bscore/MemoryManager.h"
#include "../../bsinput/Owner1c8530.h"
#include "../../skyrim_shared/quest/BGSStoryManager_5340e0.h"
#include "../wrappers/BSTArrayEraseOrdered5.h"
#include "ScatterTable_1c5fb0.h"
#include "TESForm_1b72e0.h"

#include <cstddef>
#include <cstdint>

struct AlternateTexture;
class BGSAttackDataMap;
class BGSEncounterZone;
class BGSHeadPart;
class BGSImpactDataSet;
class BGSKeyword;
class BGSLensFlare;
class BGSLightingTemplate;
class BGSListForm;
class BGSLocation;
class BGSMaterialObject;
class BGSMaterialType;
class BGSMenuIcon;
class BGSMusicType;
class BGSOutfit;
class BGSProjectile;
class BGSReferenceEffect;
class BGSShaderParticleGeometryData;
class BGSSoundDescriptorForm;
class BGSTerrainManager;
class BGSVoiceType;
class BGSVolumetricLighting;
class BSPortalGraph;
class BSWaterShaderMaterial;
struct ContainerObject;
struct DestructibleObjectData;
class EnchantmentItem;
struct FaceData;
struct HeadRelatedData;
class MenuOpenCloseEvent;
class NiColorInterpolator;
class NiFloatInterpolator;
class NiNode;
class NiTexture;
struct PerkRankData;
struct SpellData;
class SpellItem;
class TESClass;
class TESClimate;
class TESCombatStyle;
class TESFaction;
class TESForm;
class TESImageSpace;
class TESImageSpaceModifier;
class TESLevItem;
class TESNPC;
class TESObjectACTI;
class TESObjectARMO;
class TESObjectCELL;
class TESObjectLIGH;
class TESObjectREFR;
class TESObjectSTAT;
class TESQuest;
class TESRace;
class TESWaterForm;
class TESWorldSpace;
class ActorValueList;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class FORM;
class FORM_GROUP;
class TESBoundObject;
class TESFile;
class TESObjectREFR;

class TESCondition
{
public:
    TESCondition();   // callee at 0x4a67f0
    ~TESCondition();  // callee at 0x4a6810

    void* head;  // 0
};

class BGSStoryManagerTreeForm : public TESForm
{
public:
    // Starts as not yet visited.
    BGSStoryManagerTreeForm() :
        lastVisitorID(0)
    {
    }
    ~BGSStoryManagerTreeForm() override;

    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk24;          // 24
};

class BGSStoryManagerNodeBase : public BGSStoryManagerTreeForm
{
public:
    // Resets the form data and the node's own members.
    BGSStoryManagerNodeBase()
    {
        InitializeData();
    }
    ~BGSStoryManagerNodeBase() override;
    void InitializeData() override;  // 04, callee at 0x5360f0

    void* parent;             // 28
    void* previousSibling;    // 30
    std::uint32_t maxQuests;  // 38
    std::uint32_t flags;      // 3C
    TESCondition conditions;  // 40
};
static_assert(sizeof(BGSStoryManagerNodeBase) == 0x48, "BGSStoryManagerNodeBase size");

class BGSStoryManagerBranchNode : public BGSStoryManagerNodeBase
{
public:
    // Starts with an empty child list; records the form type.
    BGSStoryManagerBranchNode()
    {
        formType = FormType::StoryManagerBranchNode;
    }
    ~BGSStoryManagerBranchNode() override;

    BSTArray<BGSStoryManagerNodeBase*> children;  // 48
};
static_assert(sizeof(BGSStoryManagerBranchNode) == 0x60, "BGSStoryManagerBranchNode size");

// The name a form is stored under in the map of editor names. It stands in for BSFixedStringCI and derives from the
// string class of the scatter table, so that a name is a key of that table.
// BSFixedStringCI_1b72e0, BSFixedStringCI_1b72e0::SharedString_17eed0, a_text: GUESS(low)
class BSFixedStringCI_1b72e0 : public FixedString_1c5fb0
{
public:
    // Pools the text. A name is never null: for a missing text it is the shared empty string.
    BSFixedStringCI_1b72e0(const char* a_text) :
        FixedString_1c5fb0(a_text)
    {
        if (!a_text) {
            Copy(SharedString_17eed0());
        }
    }

    static const FixedString_1c5fb0& SharedString_17eed0();  // callee at 0x17eed0, declared only
};

// The forms by editor name.
class EditorIDMap_1b72e0
{
public:
    // Stores a form under its name; the replaced value is not wanted.
    bool SetAt(const BSFixedStringCI_1b72e0& a_name, void* const& a_form)
    {
        NoOpPreviousValueFunctor_1c5fb0 previousValue;
        return table.SetAtImpl(a_name, a_form, previousValue);
    }

    std::uint64_t unk00;       // 00
    ScatterTable_1c5fb0 table;  // 08
};

// An array of forms; only the registration of a default one is called here.
class NiFormArray
{
public:
    void RegisterDefaultTarget();  // callee at 0x317f10
};

// One of the form arrays of the data handler, with the reads and the search this function makes.
class FormArray_1b72e0
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // The storage of the elements.
    TESForm** Data() const { return static_cast<TESForm**>(heap.data); }

    // The number of elements in use.
    std::uint32_t Size() const { return heap.size; }

    // The element at a place.
    TESForm*& operator[](std::uint32_t a_index) const { return Data()[a_index]; }

    // The first element's place, or null when the array is empty.
    TESForm** Begin() const
    {
        if (Size() == 0) {
            return nullptr;
        }
        return Data();
    }

    // The place of a form in the array, or kNotFound.
    std::uint32_t Find(TESForm* const& a_form) const
    {
        std::uint32_t found = kNotFound;
        for (std::uint32_t i = 0; i < Size() && found == kNotFound; ++i) {
            if ((*this)[i] == a_form) {
                found = i;
            }
        }
        return found;
    }

    BSTArrayHeap heap;  // 00
};
static_assert(sizeof(FormArray_1b72e0) == 0x18, "FormArray_1b72e0 size");

class TESDataHandler
{
public:
    static constexpr FormID kFirstHelpMessage = 0x168;

    void CreateHardcodedForms();               // compared: 0x1b72e0
    bool AddFormToDataHandler(TESForm* a_form);  // callee at 0x1b6a70

    // The array that holds the forms of one type.
    FormArray_1b72e0& GetFormArray(FormType a_formType) { return formArrays[static_cast<std::uint32_t>(a_formType)]; }

    std::uint8_t unk000[0x10];          // 000
    FormArray_1b72e0 formArrays[0x8A];  // 010
};
static_assert(offsetof(TESDataHandler, formArrays) == 0x10, "TESDataHandler::formArrays offset");

void InsertAt_1c5680(FormArray_1b72e0* a_forms, std::uint32_t a_index, TESForm* a_form);  // callee at 0x1c5680
void Function443660(ActorValueList* a_list);    // callee at 0x443660
void Function28fcf0();
void Function31e1e0();
void Function32dc60();
void Function38bdb0();

// The globals below are declared only; the image holds them.
extern ActorValueList* g_actorValueList219dec8;
extern NiFormArray* g_formArray31df558;
extern EditorIDMap_1b72e0* g_editorIDMap21a3c60;

// Records a form under its editor name; the caller holds the lock of the map.
inline void SetFormByEditorID(const char* a_name, void* a_form)
{
    EditorIDMap_1b72e0* map = g_editorIDMap21a3c60;
    map->SetAt(a_name, a_form);
}

extern TESGlobal* g_global21a3688;
extern TESObjectCONT* g_container21a3690;
extern TESObjectSTAT* g_static31df238;
extern TESObjectSTAT* g_static31df240;
extern TESObjectSTAT* g_static31df248;
extern TESObjectSTAT* g_static31df250;
extern TESObjectSTAT* g_static31df258;
extern TESObjectSTAT* g_static31df260;
extern TESObjectSTAT* g_static31df268;
extern TESObjectSTAT* g_static31df270;
extern TESObjectSTAT* g_static31df278;
extern TESObjectSTAT* g_static31df280;
extern TESObjectSTAT* g_static31df288;
extern TESObjectSTAT* g_static31df290;
extern TESObjectDOOR* g_door31df298;
extern TESObjectSTAT* g_static31df2a0;
extern TESObjectSTAT* g_static31df2a8;
extern TESObjectMISC* g_misc31df2b0;
extern TESObjectSTAT* g_static31df2b8;
extern TESObjectWEAP* g_unarmedWeapon31df2c0;
extern TESObjectACTI* g_activator31df2c8;
extern TESObjectACTI* g_activator31df2d0;
extern BGSExplosion* g_explosion31df2d8;
extern TESObjectWEAP* g_weapon31df2e0;
extern TESObjectSTAT* g_static31df2e8;
extern TESObjectSTAT* g_static31df2f0;
extern TESObjectSTAT* g_static31df2f8;
extern TESWaterForm* g_water31df450;
extern BGSVoiceType* g_voiceType31e0400;
extern BGSVoiceType* g_voiceType31e0408;
extern TESEyes* g_eyes31e0450;

extern const char kText_17f6500[];
extern const char kText_17f6518[];
extern const char kText_17f6528[];
extern const char kText_17f6538[];
extern const char kText_17f6548[];
extern const char kText_17f6558[];
extern const char kText_17f6568[];
extern const char kText_17f6578[];
extern const char kText_17f6588[];
extern const char kText_17f6598[];
extern const char kText_17f65a8[];
extern const char kText_17f65c0[];
extern const char kText_17f65d0[];
extern const char kText_17f65e0[];
extern const char kText_17f65f8[];
extern const char kText_17f6608[];
extern const char kText_17f6618[];
extern const char kText_17f6630[];
extern const char kText_17f6640[];
extern const char kText_17f6658[];
extern const char kText_17f6668[];
extern const char kText_17f6678[];
extern const char kText_17f6688[];
extern const char kText_17f6698[];
extern const char kText_17f66a0[];
extern const char kText_17f66b0[];
extern const char kText_17f66c0[];
extern const char kText_17f66d8[];
extern const char kText_17f66f0[];
extern const char kText_17f6708[];
extern const char kText_17f6718[];
extern const char kText_17f6728[];
extern const char kText_17f6738[];
extern const char kText_17f6750[];
extern const char kText_17f6760[];
extern const char kText_17f6778[];
extern const char kText_17f6788[];
extern const char kText_17f67a0[];
extern const char kText_17f67b0[];
extern const char kText_17f67c8[];
extern const char kText_17f67d8[];
extern const char kText_17f67f0[];
extern const char kText_17f6808[];
extern const char kText_17f6820[];
extern const char kText_17f6838[];
extern const char kText_17f6840[];
extern const char kText_17f6848[];
extern const char kText_17f6860[];
extern const char kText_17f6868[];
extern const char kText_17f6880[];
extern const char kText_17f68a0[];
extern const char kText_17f68b8[];
extern const char kText_17f68d0[];
extern const char kText_17f68e8[];
extern const char kText_17f6900[];
extern const char kText_17f6918[];
extern const char kText_17f6928[];
extern const char kText_17f6938[];
extern const char kText_17f6940[];
extern const char kText_17f6950[];
extern const char kText_17f6960[];
extern const char kText_17f696c[];
extern const char kText_17f6978[];
extern const char kText_17f6988[];
extern const char kText_17f6998[];
extern const char kText_17f69a8[];
extern const char kText_17f69b8[];
extern const char kText_17f69c8[];
extern const char kText_17f69e0[];
extern const char kText_17f69f8[];
extern const char kText_17f6a08[];
extern const char kText_17f6a18[];
extern const char kText_17f6a28[];
extern const char kText_17f6a38[];
extern const char kText_17f6a50[];
extern const char kText_17f6a60[];
extern const char kText_17f6a70[];
extern const char kText_17f6a80[];
extern const char kText_17f6a90[];
extern const char kText_17f6aa0[];
extern const char kText_17f6ab0[];
extern const char kText_17f6ac0[];
extern const char kText_17f6ad8[];
extern const char kText_17f6af0[];
extern const char kText_17f6b10[];
extern const char kText_17f6b2c[];
extern const char kText_17f6b38[];
extern const char kText_17f6b48[];
extern const char kText_17f6b60[];
extern const char kText_17f6b6c[];
extern const char g_emptyText1b58020[];  // external: 0x1b58020
