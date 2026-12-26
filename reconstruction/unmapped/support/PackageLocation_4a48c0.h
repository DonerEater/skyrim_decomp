// Source exposure: mixed (community declarations; names and declarations from the public Fallout 4 sibling decompilation; PackageLocation_4a4c30.h, PackageLocation_4a44f0.h, TESPackage_499cf0.h and the merged headers bscore/BSString.h, bscore/MemoryManager.h, skyrim/interface/Owner127190.h, skyrim/ai/BGSPackageDataRefOLD_44dd90.h and skyrim/ai/TESCustomPackageData_49f2b0.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations as labelled below; the string class is that of bscore/BSString.h with visible bodies, three of them adapted from the sibling decompilation.
// Adapted bodies: BSString::Set, BSString::VPrint, BSString::Function127190, from src/f4global/f4g_140729bc0.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140729bc0.cpp:36
// BSString, _data, _size, _capacity: STANDIN GUESS(low); as in bscore/BSString.h, after the BSStringT of the community header
// TESCustomPackageData, TESCustomPackageData::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSString::Set, a_str, a_len, BSString::VPrint, a_fmt, a_args, BSString::Function127190: GUESS(low); named as in the merged headers
// TESCustomPackageData::GetName, a_data: GUESS(low); named as in skyrim/ai/TESCustomPackageData_49f2b0.h
// g_packageTargetNames: GUESS(low)
// PackageLocation::GetDescription: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in PackageLocation_4a4c30.h
// a_description, a_parent, alias, aliasName, args, buffer, cell, cellName, custom, length, name, needed, oldData, quest, received, result, targetName: GUESS(low) STANDIN; placeholder names
// Package, TESForm, GetFormType, GetFormEditorID, parentCell, BGSBaseAlias, GetAlias, TESObjectCELL, TESPackage, ObjectRefHandlePtr, FormType, TESQuest, IPackageData, GetByUID, BGSPackageDataList, TESPackageData, GetCustomPackageData, ownerQuest, Instance, Deallocate, Allocate, MemoryManager: from the 4 headers that the exposure line names, labelled there
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>

#include "PackageLocation_4a4c30.h"
#include "PackageLocation_4a44f0.h"
#include "TESPackage_499cf0.h"
#include "bscore/MemoryManager.h"

// A text the engine can change, in its own heap block.
class BSString
{
public:
    // Copies a text in and takes a larger block first when the text does not fit; no length means the whole text.
    bool Set(const char* a_str, std::uint32_t a_len)
    {
        std::uint32_t length = a_str ? static_cast<std::uint32_t>(std::strlen(a_str)) : 0;
        std::uint32_t needed = (a_len ? a_len : length) + 1;
        char* const   oldData = _data;
        if (needed > _capacity) {
            _data = static_cast<char*>(MemoryManager::Instance().Allocate(needed, 0, false));
            const std::uint32_t received = _data ? needed : 0;
            _capacity = static_cast<std::uint16_t>(received <= 0xFFFF ? received : 0xFFFF);
            if (needed > _capacity) {
                needed = _capacity;
            }
        }
        // NOTE: original also returns true when no block could be taken: needed is then 0 and length wraps around.
        if (needed <= length) {
            length = needed - 1;
        }
        if (_data) {
            if (a_str) {
                if (_data > a_str && _data <= a_str + length) {
                    memmove_s(_data, _capacity, a_str, length);
                } else if (_data != a_str) {
                    memcpy_s(_data, _capacity, a_str, length);
                }
                _data[length] = 0;
                _size = static_cast<std::uint16_t>(length <= 0xFFFF ? length : 0xFFFF);
            } else {
                _data[0] = 0;
                _size = 0;
            }
            if (oldData != _data && oldData) {
                MemoryManager::Instance().Deallocate(oldData, false);
            }
        }
        return length != 0;
    }

    // Writes a formatted text, with the values in a list.
    std::int32_t VPrint(const char* a_fmt, std::va_list a_args)
    {
        char               buffer[0x400];
        const std::int32_t result = std::vsprintf(buffer, a_fmt, a_args);
        Set(buffer, 0);
        return result;
    }

    // Writes a formatted text, with the values that follow the format.
    std::int32_t Function127190(const char* a_fmt, ...)
    {
        std::va_list args;
        va_start(args, a_fmt);
        const std::int32_t result = VPrint(a_fmt, args);
        va_end(args);
        return result;
    }


    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// The settings of a package with its own list of package data.
class TESCustomPackageData : public TESPackageData
{
public:
    const char* GetName(const IPackageData* a_data) const;

    BGSPackageDataList data;  // 08
};
static_assert(offsetof(TESCustomPackageData, data) == 0x08, "TESCustomPackageData::data offset");

// The names of the targets that the game itself gives to a package.
extern const char* g_packageTargetNames[];
