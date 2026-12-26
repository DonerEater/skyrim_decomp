// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: declarations as labelled below; SaveData is adapted from the cited sibling body, LoadValue comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSSaveGameBuffer::SaveData from the cited file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_0_f4_mhkmasktocmpfdat142c87890.cpp:217
// BGSLoadGameBuffer, BGSLoadFormData, BGSLoadFormBuffer, BGSSaveGameBuffer, BGSSaveFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one view for all units that read or write saves
// BGSLoadGameBuffer::buffer, unk10, unk18, unk1C, unk20, bufferPosition, GetVersion, LoadDataEndian, SaveDataEndian, a_data, a_size, formID, BGSLoadFormData::size, uncompressedSize, form, changeFlags, oldChangeFlags, version: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name the merged unit uses
// SaveVariableSizedValue, aiVariableValue, SaveData, apData, auiSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); SaveVariable in the merged skyrim_shared/saveload/BGSSaveGameBuffer.h
// a_elemSize, a_flags: GUESS(low); the names of the merged unit skyrim_shared/saveload/BGSSaveGameBuffer_639f00.h
// LoadValue, Function637e10, a_value, a_formID, a_swapSize, unkFlags, unk22: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

// A piece of a save file that is being read.
class BGSLoadGameBuffer
{
public:
    BGSLoadGameBuffer();                // callee at 0x637820
    virtual ~BGSLoadGameBuffer();       // 00, callee at 0x637850
    virtual std::uint8_t GetVersion();  // 01

    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
    bool ReadFormID(std::uint32_t& a_formID);                                            // callee at 0x637ab0

    // Reads one plain value written in the save's byte order.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }

    void*         buffer;          // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");

// Which form a piece of a save file belongs to.
class BGSLoadFormData
{
public:
    BGSLoadFormData();  // callee at 0x637370

    std::uint32_t formID;            // 00
    std::uint32_t size;              // 04
    std::uint32_t uncompressedSize;  // 08
    TESForm*      form;              // 10
    std::uint32_t changeFlags;       // 18
    std::uint32_t oldChangeFlags;    // 1C
    std::uint16_t unkFlags;          // 20
    std::uint8_t  unk22;             // 22
    std::uint8_t  version;           // 23
};
static_assert(sizeof(BGSLoadFormData) == 0x28, "BGSLoadFormData size");

// The part of a save that belongs to one form.
class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
public:
    std::uint8_t GetVersion() override;  // 01

    std::uint32_t Function637e10();  // callee at 0x637e10; guess: reads an element count
};
static_assert(sizeof(BGSLoadFormBuffer) == 0x50, "BGSLoadFormBuffer size");

// A save file that is being written. Partial view: the slots after the destructor and the members are left out.
class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();  // 00

    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);  // callee at 0x639f00
    void SaveVariableSizedValue(std::uint32_t aiVariableValue);                                                      // callee at 0x639cd0

    // Saves one value.
    template <class T>
    void SaveData(const T* apData, std::uint32_t auiSize)
    {
        SaveDataEndian(apData, auiSize, sizeof(T), 0);
    }
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
};
