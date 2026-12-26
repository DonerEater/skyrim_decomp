// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// MarkupParser_e40fe0::GetNextAttributeValue, MarkupParser_e40fe0::SkipAttribute, SkipAttribute, GetNextAttributeValue, AppendToBuf, AppendCharToBuf, SkipSpaces, Alloc, Realloc, IsFinished, IsEscapedChar, GetCurCharPtr, GetCurCharLen, SetHandleEscapes, GetChar, DecodeEscapedChar, pCurChar, pNextChar, pEnd, CurChar, HandleEscapes, pHeap, pBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// g_alnumTable_e467a0, IsAlnum_e467a0, charCode, offset, Heap_e40fe0, g_globalHeape40fe0, MarkupCharIter_e40fe0, MarkupParser_e40fe0, State_e40fe0, kStart, kError, kAttribute, kValue, kEndOfElement, state, iter, bufSize, bufPos, handle, prev, size, info, oldPtr, newSize, str, len, c, value, valueSz, found, quote, bufferUsed, vf00, vf01, vf02, vf03, vf04, vf05, vf06, vf07, vf08, vf09: GUESS(low); reads and skips the attributes of a tag
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of the Scaleform heap; only the two calls used here are known.
class Heap_e40fe0
{
public:
    virtual void  vf00();
    virtual void  vf01();
    virtual void  vf02();
    virtual void  vf03();
    virtual void  vf04();
    virtual void  vf05();
    virtual void  vf06();
    virtual void  vf07();
    virtual void  vf08();
    virtual void  vf09();
    virtual void* Alloc(std::size_t size, const void* info = nullptr);  // slot 10
    virtual void* Realloc(void* oldPtr, std::size_t newSize);           // slot 11
};

extern Heap_e40fe0* g_globalHeape40fe0;  // external: 0x3275ae0

extern const std::uint16_t g_alnumTable_e467a0[];  // data: 0x1a24260

inline int IsAlnum_e467a0(wchar_t charCode)
{
    unsigned offset = g_alnumTable_e467a0[charCode >> 8];
    if (offset == 0) {
        return 0;
    }
    if (offset == 1) {
        return 1;
    }
    return (g_alnumTable_e467a0[offset + ((charCode >> 4) & 15)] & (1 << (charCode & 15))) != 0;
}

// A position in the markup, with the character there already decoded.
class MarkupCharIter_e40fe0
{
public:
    bool          IsFinished() const { return pCurChar >= pEnd; }
    std::uint32_t GetChar() const { return CurChar; }
    bool           IsEscapedChar() const { return HandleEscapes && *pCurChar == '&'; }
    const wchar_t* GetCurCharPtr() const { return pCurChar; }
    std::size_t    GetCurCharLen() const { return static_cast<unsigned>(pNextChar - pCurChar); }
    void           SetHandleEscapes(bool handle)
    {
        bool prev = HandleEscapes;
        HandleEscapes = handle;
        if (handle && !prev && *pCurChar == '&') {
            DecodeEscapedChar();
        }
    }
    void          operator++()
    {
        pCurChar = pNextChar;
        if (HandleEscapes && *pCurChar == '&') {
            DecodeEscapedChar();
        } else if (pCurChar < pEnd) {
            CurChar = *pCurChar;
            pNextChar = pCurChar + 1;
        }
    }

    const wchar_t* pCurChar;       // 00
    const wchar_t* pNextChar;      // 08
    const wchar_t* pEnd;           // 10
    std::uint32_t  CurChar;        // 18
    bool           HandleEscapes;  // 1C

private:
    unsigned long DecodeEscapedChar();  // callee at 0xe46b90
};

// Partial view of the markup reader.
class MarkupParser_e40fe0
{
public:
    enum State_e40fe0
    {
        kStart,
        kError,
        kAttribute = 7,
        kValue = 8,
        kEndOfElement = 9
    };

    bool GetNextAttributeValue(const wchar_t** value, std::size_t* valueSz);
    void SkipAttribute();

private:
    void SkipSpaces();                                    // callee at 0xe3e040
    void AppendToBuf(const wchar_t* str, std::size_t len);  // callee at 0xe3cbf0
    void AppendCharToBuf(wchar_t c)
    {
        if (bufPos + 6 > bufSize) {
            bufSize += 6;
            if (!pBuffer) {
                pBuffer = static_cast<wchar_t*>(pHeap->Alloc(bufSize * sizeof(wchar_t)));
            } else {
                pBuffer = static_cast<wchar_t*>(g_globalHeape40fe0->Realloc(pBuffer, bufSize * sizeof(wchar_t)));
            }
        }
        pBuffer[bufPos++] = c;
    }

    Heap_e40fe0*          pHeap;    // 00
    State_e40fe0          state;    // 08
    MarkupCharIter_e40fe0 iter;     // 10
    wchar_t*              pBuffer;  // 30
    std::size_t           bufSize;  // 38
    std::size_t           bufPos;   // 40
};
