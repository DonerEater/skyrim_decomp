// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_e_f4.cpp:73
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:55 resembles BSStaticStringT::~BSStaticStringT (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSStaticStringT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BSStaticStringT::Set, BSStaticStringT::GetText, BSStaticStringT::cBuffer, BSStaticStringT::pString, BSStaticStringT::sLen, BSStaticStringT::sMaxLen, FilePath, FilePathUtilities, BShkbHkxDB, AnimationSystemUtils, AnimationFiles, AnimationFiles::Data, AnimationFiles::operator[], AnimationFiles::data, AnimationFiles::capacity, AnimationFiles::count: GUESS(low)
// BSFixedString, BSFixedString::operator=, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AnimationFiles::unk0C, Function53fbb0: GUESS(low); placeholders, purpose unknown
// g_animationFiles31e09f0: GUESS(low); data named after its use, with its address
// a_text, a_maxLength, a_other, a_index, a_store, a_project, a_projectPath, a_queue, a_projectName: GUESS(low)
// AnimationSystemUtils::QueueAnimationsForProject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of QueueAnimationsForProject, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_e_f4.cpp:73 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// A string that keeps its characters in the object, as long as they fit.
template <std::uint32_t N>
class BSStaticStringT
{
public:
    BSStaticStringT() : pString(nullptr), sLen(0), sMaxLen(0) {}
    // NOTE: a quirk of the original. The pointer is cleared although the object ends here.
    ~BSStaticStringT()
    {
        if (pString) {
            pString = nullptr;
        }
    }

    bool        Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x19ebc0
    const char* GetText() const
    {
        // literal: OBSERVED; empty string
        return pString ? pString : "";
    }

    char          cBuffer[N];  // 000
    char*         pString;     // 108
    std::uint16_t sLen;        // 110
    std::uint16_t sMaxLen;     // 112
};
using FilePath = BSStaticStringT<260>;
static_assert(sizeof(FilePath) == 0x118, "FilePath size");
static_assert(offsetof(FilePath, pString) == 0x108, "pString offset");

namespace FilePathUtilities
{
    bool SplitPath(const char* a_path, FilePath& a_folder, FilePath& a_file);         // callee at 0xec0f70
    bool SplitExt(const char* a_file, FilePath& a_name, FilePath& a_extension);       // callee at 0xec10e0
    bool Join(const char* a_folder, const char* a_file, FilePath& a_path);            // callee at 0xec0e50
    bool NormPath(const char* a_path, FilePath& a_result, bool a_unk);                // callee at 0xec1280
}

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_text);              // callee at 0xeb0f90
    ~BSFixedString();                                        // callee at 0xeb1100
    BSFixedString& operator=(const BSFixedString& a_other);  // callee at 0xeb1250

    const char* data;  // 00
};

namespace BShkbHkxDB
{
    // A list of behaviour files to load.
    class QueuedHandles
    {
    public:
        void AddRequest(const char* a_path, std::uint32_t a_unk1, bool a_isProject, bool a_unk3);  // callee at 0xbc5800
    };
}

// The files of a project.
struct AnimationFiles
{
    const BSFixedString* Data() const { return static_cast<const BSFixedString*>(data); }
    const BSFixedString& operator[](std::uint32_t a_index) const { return Data()[a_index]; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};

struct Store_53fbb0;
void* Function53fbb0(Store_53fbb0* a_store, const void* a_project);  // callee at 0x53fbb0, the files of a project

namespace AnimationSystemUtils
{
    bool QueueAnimationsForProject(const char* a_projectPath, BShkbHkxDB::QueuedHandles& a_queue, BSFixedString& a_projectName);
}
