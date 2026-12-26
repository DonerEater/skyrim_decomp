// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB layout; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled; the GFxValue members follow CommonLibSSE-NG and the solved unit bsscaleform/GFxValue.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412b0000_c_f4.cpp:114 (UISaveLoadManager::StartSaveLoadListLoading)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:126 (GFxValue::~GFxValue)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_7_f4.cpp:57 (GFxValue::IsManagedValue)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::ObjectRelease, GFxValue::ObjectInterface::PushBack, GFxValue::ObjectInterface::RemoveElements, a_val, a_obj, a_data, a_value, a_idx, a_count, GFxValue::ValueType, GFxValue::kUndefined, GFxValue::kArray, GFxValue::kManagedBit, GFxValue::kTypeMask, GFxValue::GFxValue, GFxValue::~GFxValue, GFxValue::IsManagedValue, GFxValue::IsArray, GFxValue::PushBack, GFxValue::ClearElements, GFxValue::_objectInterface, GFxValue::_type, GFxValue::_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieView, GFxMovieView::~GFxMovieView, GFxMovieView::GetMovieDef, GFxMovieView::GetCurrentFrame, GFxMovieView::HasLooped, GFxMovieView::GotoFrame, GFxMovieView::GotoLabeledFrame, GFxMovieView::SetPlayState, GFxMovieView::GetPlayState, GFxMovieView::SetVisible, GFxMovieView::GetVisible, GFxMovieView::IsAvailable, GFxMovieView::CreateString, GFxMovieView::CreateStringW, GFxMovieView::CreateObject, a_frameNumber, a_label, a_offset, a_state, a_visible, a_pathToVar, a_string, a_className, a_args, a_numArgs, GFxMovieDef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the slots up to the one called
// UISaveLoadManager, UISaveLoadManager::entryList, UISaveLoadManager::menuName, UISaveLoadManager::unk58, UISaveLoadManager::batchSize: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager, BGSSaveLoadManager::GetSaveFileEntries, g_saveLoadManager3223e60, BGSSaveLoadFileEntry, UISaveLoadManager::unk54: GUESS(low); named as in UISaveLoadManager_991250.h
// UISaveLoadManager::StartSaveLoadListLoading, UISaveLoadManager::uiCurrIndex, UISaveLoadManager::bLoadingSaves: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body there has the same steps, two more flags and another way to report
// UISaveLoadManager::Function991670, a_movie, a_unk, a_listed, a_total, UISaveLoadManager::unk00, GFxValue::unk0C: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../../bsscaleform/GPtr_cf3250.h"

class GFxMovieDef;

// A script value; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectRelease(GFxValue* a_val, void* a_obj);                              // callee at 0xcf6890
        bool PushBack(void* a_data, const GFxValue& a_value);                          // callee at 0xcf6ab0
        bool RemoveElements(void* a_data, std::uint32_t a_idx, std::int32_t a_count);  // callee at 0xcf6f40
    };

    enum ValueType : std::uint32_t
    {
        kUndefined = 0x00,
        kArray = 0x07,
        kManagedBit = 1 << 6,
        kTypeMask = 0x8F
    };

    GFxValue() : _objectInterface(nullptr), _type(kUndefined) {}
    ~GFxValue()
    {
        if (IsManagedValue()) {
            _objectInterface->ObjectRelease(this, _value);
        }
    }

    bool IsManagedValue() const { return (_type & kManagedBit) != 0; }
    bool IsArray() const { return (_type & kTypeMask) == kArray; }
    // Adds a value at the end of a script array.
    bool PushBack(const GFxValue& a_value) { return _objectInterface->PushBack(_value, a_value); }
    // Empties a script array.
    bool ClearElements() { return _objectInterface->RemoveElements(_value, 0, -1); }

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    std::uint32_t    unk0C;             // 0C
    void*            _value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class GFxMovieView
{
public:
    virtual ~GFxMovieView();                                                                                                 // 00
    virtual GFxMovieDef*  GetMovieDef() const;                                                                               // 01
    virtual std::uint32_t GetCurrentFrame() const;                                                                           // 02
    virtual bool          HasLooped() const;                                                                                 // 03
    virtual void          GotoFrame(std::uint32_t a_frameNumber);                                                            // 04
    virtual bool          GotoLabeledFrame(const char* a_label, std::int32_t a_offset);                                      // 05
    virtual void          SetPlayState(std::int32_t a_state);                                                                // 06
    virtual std::int32_t  GetPlayState() const;                                                                              // 07
    virtual void          SetVisible(bool a_visible);                                                                        // 08
    virtual bool          GetVisible() const;                                                                                // 09
    virtual bool          IsAvailable(const char* a_pathToVar) const;                                                        // 0A
    virtual void          CreateString(GFxValue* a_value, const char* a_string);                                             // 0B
    virtual void          CreateStringW(GFxValue* a_value, const wchar_t* a_string);                                         // 0C
    virtual void          CreateObject(GFxValue* a_value, const char* a_className, const GFxValue* a_args, std::uint32_t a_numArgs);  // 0D
};

class BGSSaveLoadFileEntry;

// Partial view: only the call the unit makes, without the bases.
class BGSSaveLoadManager
{
public:
    BSTArray<BGSSaveLoadFileEntry*>* GetSaveFileEntries();  // callee at 0x6239f0
};
extern BGSSaveLoadManager* g_saveLoadManager3223e60;  // data at 0x3223e60

// Partial view: the base classes are part of unk00.
class UISaveLoadManager
{
public:
    void StartSaveLoadListLoading(GPtr<GFxMovieView>& a_movie);  // compared: 0x98fb90
    // guess: tells the menu how much of the list is filled.
    static void Function991670(GPtr<GFxMovieView>& a_movie, bool a_unk, std::uint32_t a_listed, std::uint32_t a_total);  // callee at 0x991670

    std::uint8_t  unk00[0x30];       // 00
    GFxValue      entryList;         // 30
    const char*   menuName;          // 48
    std::uint32_t uiCurrIndex;       // 50
    std::uint32_t unk54;             // 54
    std::uint64_t unk58;             // 58
    std::uint8_t  batchSize;         // 60
    bool          bLoadingSaves;     // 61
};
static_assert(offsetof(UISaveLoadManager, entryList) == 0x30, "UISaveLoadManager::entryList offset");
static_assert(offsetof(UISaveLoadManager, uiCurrIndex) == 0x50, "UISaveLoadManager::uiCurrIndex offset");
static_assert(offsetof(UISaveLoadManager, batchSize) == 0x60, "UISaveLoadManager::batchSize offset");
