// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers; CrashLogger PDB names; community headers, Fallout 4 PDB names, 2013 linker map names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueReaderc6d970, ValueReaderc6d970::ReadValue, OpenBlockc6f770, CloseBlockc6f700, InternNamec6e3f0, GetParser, unkB8, nullName, a_value, a_name: GUESS(low) STANDIN; the reader of Reader_c6f8b0.h with more of its members
// _requireReferenceInfo: CRASHLOGGER_PDB(59818@2026.10.24); Objc6f880.h declares the function as Calleec6f7e0, with a result of unknown members
// hkXmlStreamParser_c6d970: GUESS(low) STANDIN
// getBlockName, getLexeme: CRASHLOGGER_PDB(59818@2026.10.24); hkXmlStreamParser_cc0f00.h declares a second hkXmlStreamParser with getLexeme, which cannot be included next to the one this reader is built on
// ReferenceInfoc6d970, ReferenceInfoc6d970::Add, unk00, firstValues, secondValues: GUESS(low) STANDIN; the lists of values kept for a name
// AppendingArrayc6d970, AppendingArrayc6d970::PushBack, T: GUESS(low)
// SetNull: GUESS(low); the two functions store a null object
// kStartBlock, kStartEndBlock, kText, kSuccess, kFailure, name, info: GUESS(low)
// g_text1a18f38, g_text19e3518: GUESS(low); the names of two elements
// Reader_c6f8b0, _skipWhiteSpace, hkXmlStreamParser_c6f8b0, advance, unkB0, parser, hkSubString, hkArray, hkArrayUtil, hkContainerHeapAllocator, Objc5af90, Objc5abb0: from the included headers, labelled there

#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"
#include "../../bshavok/hkSubString.h"
#include "Objc5abb0.h"
#include "Objc5af90.h"
#include "Reader_c6f8b0.h"

extern const char g_text1a18f38[];  // data at 0x1a18f38
extern const char g_text19e3518[];  // data at 0x19e3518

class hkXmlStreamParser_c6d970 : public hkXmlStreamParser_c6f8b0
{
public:
    hkSubString getBlockName();  // callee at 0xcc0d30
    hkSubString getLexeme();     // callee at 0xcc0f00
};

template <class T>
struct AppendingArrayc6d970 : hkArray<T>
{
    void PushBack(T a_value)
    {
        if (this->_size == (this->_capacityAndFlags & hkArrayUtil::kCapacityMask)) {
            hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), this, sizeof(T));
        }
        new (&this->_data[this->_size]) T(a_value);
        ++this->_size;
    }
};

// The values that were read under one name, by kind.
struct ReferenceInfoc6d970
{
    void Add(Objc5af90 a_value) { firstValues.PushBack(a_value); }
    void Add(Objc5abb0 a_value) { secondValues.PushBack(a_value); }

    std::uint64_t                   unk00;         // 00
    AppendingArrayc6d970<Objc5af90> firstValues;   // 08
    AppendingArrayc6d970<Objc5abb0> secondValues;  // 18
};

inline void SetNull(Objc5af90& a_value) { a_value.Functionc5af90(); }
inline void SetNull(Objc5abb0& a_value) { a_value.Functionc5abb0(); }

class ValueReaderc6d970 : public Reader_c6f8b0
{
public:
    // What the parser stands at.
    static constexpr std::int32_t kStartBlock = 1;
    static constexpr std::int32_t kStartEndBlock = 2;
    static constexpr std::int32_t kText = 4;

    static constexpr int kSuccess = 0;
    static constexpr int kFailure = 1;

    // Reads the element that refers to an object. The null name and the element for no object give a null value;
    // with any other name the value is added to the list kept for that name.
    template <class T>
    int ReadValue(T& a_value)  // compared: 0xc6d970, 0xc6dad0
    {
        _skipWhiteSpace();
        if (parser.unkB0 == kStartBlock) {
            if (GetParser().getBlockName() == g_text1a18f38) {
                OpenBlockc6f770();
                parser.advance();
                if (_skipWhiteSpace() == kText) {
                    const char* name = InternNamec6e3f0(GetParser().getLexeme());
                    if (name == nullName) {
                        SetNull(a_value);
                    } else {
                        ReferenceInfoc6d970* info = _requireReferenceInfo(name);
                        info->Add(a_value);
                    }
                    parser.advance();
                    _skipWhiteSpace();
                    return CloseBlockc6f700();
                }
            }
        } else if (parser.unkB0 == kStartEndBlock) {
            if (GetParser().getBlockName() == g_text19e3518) {
                SetNull(a_value);
                return kSuccess;
            }
        }
        return kFailure;
    }

    void                 OpenBlockc6f770();                          // callee at 0xc6f770
    int                  CloseBlockc6f700();                         // callee at 0xc6f700
    // The stored copy of a name; a name that is new is stored first.
    const char*          InternNamec6e3f0(const hkSubString& a_name);  // callee at 0xc6e3f0
    ReferenceInfoc6d970* _requireReferenceInfo(const char* a_name);  // callee at 0xc6f7e0

    std::uint64_t unkB8[16];  // B8
    const char*   nullName;   // 138, the name that stands for no object

private:
    hkXmlStreamParser_c6d970& GetParser() { return static_cast<hkXmlStreamParser_c6d970&>(parser); }
};
static_assert(offsetof(ValueReaderc6d970, nullName) == 0x138, "nullName offset");
