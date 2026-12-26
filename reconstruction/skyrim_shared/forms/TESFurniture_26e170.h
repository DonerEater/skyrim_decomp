// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations via skyrim_shared/forms/TESForm.h; the Fallout 3 sibling and the Fallout 4 symbol file through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESFurniture_26e170, TESFile_26e170, FORM_26e170, SpellItem_26e170: GUESS(low) STANDIN
// Load: GUESS(low); the subrecord loop of the form
// workBenchData, furnFlags, associatedForm, WorkBenchData, benchType, usesSkill, currentform, form, length, flags, formID, versionControl, formVersion, vcVersion, isBigEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCurrentSubRecordType, ReadData, SeekNextSubrecord: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SubrecordType, kENAM, kFNAM, kFNMK, kKNAM, kMNAM, kNAM0, kNAM1, kWBDT: GUESS(low); the four letters of each subrecord, first letter in the low byte
// InitLoad_1e6900, SetFormFlag_1e60b0, LoadActivatorPart_279900, SetMarkerEntryPoints_26efc0, SetMarkerDisabledPoints_26ee20: GUESS(low)
// a_file, a_buf, a_size, a_set, a_marker, a_value, context, markerIndex, type, associatedFormID, entryPoints, disabledPoints, unk20, unk000, unk29C: GUESS(low)
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// ByteOrder, ByteOrder::Swap: declared and labelled in the included bscore/ByteOrder.h
// TESForm: declared and labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/TESForm.h"

// The four letters that name a subrecord, read as a little-endian number.
enum SubrecordType : std::int32_t
{
    kENAM = 0x4D414E45,
    kFNAM = 0x4D414E46,
    kFNMK = 0x4B4D4E46,
    kKNAM = 0x4D414E4B,
    kMNAM = 0x4D414E4D,
    kNAM0 = 0x304D414E,
    kNAM1 = 0x314D414E,
    kWBDT = 0x54444257
};

// The header of the record being read.
struct FORM_26e170
{
    std::uint32_t form;            // 00
    std::uint32_t length;          // 04
    std::uint32_t flags;           // 08
    std::uint32_t formID;          // 0C
    std::uint32_t versionControl;  // 10
    std::uint16_t formVersion;     // 14
    std::uint16_t vcVersion;       // 16
};
static_assert(sizeof(FORM_26e170) == 0x18, "FORM size");

// A plugin file being read. The shared skyrim_shared/forms/TESFile.h keeps the record header private.
class TESFile_26e170
{
public:
    // guess: the type is a signed number.
    std::int32_t  GetCurrentSubRecordType();                    // callee at 0x1cdc10
    bool          ReadData(void* a_buf, std::uint32_t a_size);  // callee at 0x1cdd10
    bool          SeekNextSubrecord();                          // callee at 0x1cdc60

    std::uint8_t unk000[0x284];       // 000
    FORM_26e170  currentform;         // 284
    std::uint8_t unk29C[0x2E9 - 0x29C];  // 29C
    bool         isBigEndian;         // 2E9
};
static_assert(offsetof(TESFile_26e170, currentform) == 0x284, "currentform offset");
static_assert(offsetof(TESFile_26e170, isBigEndian) == 0x2E9, "isBigEndian offset");

class SpellItem_26e170;

struct WorkBenchData
{
    std::uint8_t benchType;  // 0
    std::uint8_t usesSkill;  // 1
};

class TESFurniture_26e170 : public TESForm
{
public:
    bool Load(TESFile_26e170* a_file);  // compared: 0x26e170

    void InitLoad_1e6900(TESFile_26e170* a_file);  // callee at 0x1e6900
    void SetFormFlag_1e60b0(bool a_set);            // callee at 0x1e60b0
    // guess: reads the subrecords the activator part of the form owns.
    void LoadActivatorPart_279900(TESFile_26e170* a_file);  // callee at 0x279900
    // guess: what the two values of a marker are.
    void SetMarkerEntryPoints_26efc0(std::uint32_t a_marker, std::uint32_t a_value);    // callee at 0x26efc0
    void SetMarkerDisabledPoints_26ee20(std::uint32_t a_marker, std::uint32_t a_value);  // callee at 0x26ee20

    std::uint8_t      unk20[0xC0];     // 20
    WorkBenchData     workBenchData;   // E0
    std::uint32_t     furnFlags;       // E4
    SpellItem_26e170* associatedForm;  // E8
};
static_assert(offsetof(TESFurniture_26e170, workBenchData) == 0xE0, "workBenchData offset");
static_assert(sizeof(TESFurniture_26e170) == 0xF0, "TESFurniture size");
