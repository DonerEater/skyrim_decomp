// Source exposure: mixed (sibling symbol map; the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; merged units; sibling sources).
// Code origin: adapted from the sibling body cited below and corrected to the pinned image listing; names as labelled below. The table fields follow the merged bsscaleform/BSScaleformTranslator.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScaleformTranslator::Translate, from the sibling line below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422e0000_7_f4.cpp:74
// GFxTranslator::GetCaps, GFxTranslator::OnWordWrapping, TranslateInfo, TranslateInfo::SetResult, key, result, instanceName, flags, BSTranslator, BSFixedStringW, BSScaleformTranslator, BSScaleformTranslator::Translate, translator, wwMode, a_translateInfo, a_resultText, a_resultLen: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// wcslen, wcscpy_s: OBSERVED; standard C library functions, declared here by their standard names
// BSTranslator::GetTranslation, arTranslation, arKey: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFixedStringW::Seteb1d20, BSFixedStringW::Geteb1be0, BSFixedStringW::data, BSFixedStringW::BSFixedStringW, a_text, a_flag, unk08, unk14, unk1C, unk00, unk20, capacity, freeCount, good, sentinel, entries, a_destination, a_count, a_source, translation, lookup, length, count, buffer, text, kMarker: GUESS(low)
// a_desc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxTranslator, GFxState, GRefCountBase, GRefCountBaseStatImpl, GRefCountImpl: EXE_RTTI; the bases as the image's run-time type information records them
// stateType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxWStringBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoScrapBuffer_117f070.h"
#include "thirdparty/scaleform/GRefCountNTSImpl.h"

// The C library's wide string helpers.
extern "C" std::size_t wcslen(const wchar_t* a_text);
extern "C" __declspec(dllimport) int wcscpy_s(wchar_t* a_destination, std::size_t a_count, const wchar_t* a_source);

class GFxWStringBuffer;

// A handle to a shared wide string.
class BSFixedStringW
{
public:
    BSFixedStringW() : data(nullptr) {}
    ~BSFixedStringW();  // callee at 0xeb1a70

    void           Seteb1d20(const wchar_t* a_text, std::uint32_t a_flag);  // callee at 0xeb1d20
    const wchar_t* Geteb1be0() const;                                      // callee at 0xeb1be0

    const wchar_t* data;  // 00
};

// The table of loaded translations; partial view.
class BSTranslator
{
public:
    bool GetTranslation(BSFixedStringW& arTranslation, const BSFixedStringW& arKey) const;  // callee at 0x1196530

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t good;       // 14
    const void*   sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         entries;    // 28
};

class GRefCountImpl : public GRefCountImplCore
{
};

template <class Base, std::uint32_t StatType>
class GRefCountBaseStatImpl : public Base
{
};

template <class T, std::uint32_t StatType>
class GRefCountBase : public GRefCountBaseStatImpl<GRefCountImpl, StatType>
{
};

// A service a movie is given, such as its translator.
class GFxState : public GRefCountBase<GFxState, 2>
{
public:
    std::uint32_t stateType;  // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(GFxState) == 0x18, "GFxState size");

// Turns text keys of a movie into the text to show.
class GFxTranslator : public GFxState
{
public:
    class TranslateInfo
    {
    public:
        void SetResult(const wchar_t* a_resultText, std::size_t a_resultLen = static_cast<std::size_t>(-1));  // callee at 0xdf6940

        const wchar_t*    key;           // 00
        GFxWStringBuffer* result;        // 08
        const char*       instanceName;  // 10
        std::uint8_t      flags;         // 18
    };

    ~GFxTranslator() override;                               // 00
    virtual std::uint32_t GetCaps() const;                   // 01
    virtual void Translate(TranslateInfo* a_translateInfo);  // 02
    virtual bool OnWordWrapping(void* a_desc);               // 03

    std::uint32_t wwMode;  // 18
    std::uint32_t unk1C;   // 1C
};
static_assert(sizeof(GFxTranslator) == 0x20, "GFxTranslator size");

class BSScaleformTranslator : public GFxTranslator
{
public:
    void Translate(TranslateInfo* a_translateInfo) override;  // compared: 0x117f070

    BSTranslator translator;  // 20
};
static_assert(sizeof(BSScaleformTranslator) == 0x50, "BSScaleformTranslator size");
