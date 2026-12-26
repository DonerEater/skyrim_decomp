// Source exposure: mixed (sibling sources; sibling symbol map; merged units; the pinned image listing).
// Code origin: declarations and bodies follow the sources named under Adapted bodies.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSStringT::Set, BSStringT::CopyFrom and FixedLengthMemoryManagementPol::Allocate, from the merged unit unmapped/support/BSStringT_19ebc0.h; Deallocate, the destructor, the empty constructor and QString, from f4g_140b69f40.cpp:106 and :120; the copying constructor, from f4blk_140810000_d_f4.cpp:50 (both CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b69f40.cpp:106
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b69f40.cpp:120
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:50
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b62250.cpp:118 resembles BSStringT::BSStringT (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:312 resembles FixedLengthMemoryManagementPol::Deallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_e_f4.cpp:82 resembles BSStringT::BSStringT (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140befe80.cpp:289 resembles BSStringT::~BSStringT (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140729bc0.cpp:44 resembles BSStringT::QString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSStringT, BSStringT::Set, FixedLengthMemoryManagementPol, FixedLengthMemoryManagementPol::Allocate: SYMBOLS(tesv-2013-map); as in the merged unit unmapped/support/BSStringT_19ebc0.h
// BSStaticStringT, Deallocate, arpString, QString, pString, sLen, sMaxLen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// buffer, CopyFrom, sourceLength, copied, a_maxLength, a_length, a_string: GUESS(low); the names of the merged unit unmapped/support/BSStringT_19ebc0.h
// Pol, size, a_text, a_other, g_emptyText1b58020: GUESS(low)
#pragma once

#include <algorithm>
#include <cstdint>
#include <cstring>

extern const char g_emptyText1b58020[];  // external: 0x1b58020

// Keeps the characters of a string in the string itself.
template <class T, std::uint32_t N>
class FixedLengthMemoryManagementPol
{
protected:
    // Points the string at the storage, whatever size was asked for, and returns the length of the storage.
    std::uint32_t Allocate(std::uint32_t, T*& a_string)
    {
        a_string = buffer;
        return N;
    }

    // Lets go of the storage.
    void Deallocate(T*& arpString) { arpString = nullptr; }

    T buffer[N];  // 000
};

// A string whose storage comes from the class it derives from.
template <class T, std::uint32_t N, template <class, std::uint32_t> class Pol>
class BSStringT : private Pol<T, N>
{
public:
    // Starts empty.
    BSStringT() : pString(nullptr), sLen(0), sMaxLen(0) {}
    // Copies the text.
    BSStringT(const BSStringT& a_other) : pString(nullptr), sLen(0), sMaxLen(0) { Set(a_other.QString(), 0); }
    // Gives the storage back.
    ~BSStringT()
    {
        if (pString) {
            this->Deallocate(pString);
        }
    }

    // Replaces the text; the body is below and follows the merged unit unmapped/support/BSStringT_19ebc0.h.
    bool Set(const T* a_text, std::uint32_t a_maxLength);  // own body at 0x19ebc0, compared in the merged unit unmapped/support/BSStringT_19ebc0.h; called here

    // The text, never null.
    const T* QString() const { return pString ? pString : g_emptyText1b58020; }

private:
    // Copies characters from a source that may overlap the storage, ends them and returns the length to record.
    std::uint16_t CopyFrom(const T* a_text, std::uint32_t a_length)
    {
        if (sMaxLen >= 1) {
            if (pString > a_text && pString <= a_text + a_length) {
                memmove_s(pString, sMaxLen, a_text, a_length);
            } else if (pString != a_text) {
                memcpy_s(pString, sMaxLen, a_text, a_length);
            }
            pString[a_length] = 0;
            return static_cast<std::uint16_t>(a_length <= 0xFFFF ? a_length : 0xFFFF);
        }
        return 0;
    }

    T*            pString;  // 108
    std::uint16_t sLen;     // 110
    std::uint16_t sMaxLen;  // 112
};

// Replaces the text, cutting it to the storage and to a_maxLength when that is not zero.
// Returns whether any characters were to be copied.
template <class T, std::uint32_t N, template <class, std::uint32_t> class Pol>
inline bool BSStringT<T, N, Pol>::Set(const T* a_text, std::uint32_t a_maxLength)
{
    const std::uint32_t sourceLength = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0;
    std::uint32_t       size = (a_maxLength ? a_maxLength : sourceLength) + 1;
    if (size > sMaxLen) {
        sMaxLen = static_cast<std::uint16_t>(this->Allocate(size, pString));
        size = std::min(size, static_cast<std::uint32_t>(sMaxLen));
    }

    const std::uint32_t copied = size <= sourceLength ? size - 1 : sourceLength;
    if (pString) {
        if (a_text) {
            sLen = CopyFrom(a_text, copied);
        } else if (size) {
            pString[0] = 0;
            sLen = 0;
        } else {
            pString = nullptr;
            sLen = 0;
            sMaxLen = 0;
        }
    }
    return copied != 0;
}

// A string that keeps its characters in the object, as long as they fit.
template <std::uint32_t N>
class BSStaticStringT : public BSStringT<char, N, FixedLengthMemoryManagementPol>
{
};
static_assert(sizeof(BSStaticStringT<260>) == 0x118, "BSStaticStringT size");
