// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/Obj10007d0.h, unmapped/support/Obje4f50.h and unmapped/support/Objef2640.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSNodeReferences_10005b0::AddParentRef.
// child, parent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// BSNodeReferences_10005b0::AddParentRef, DeleteThis, GetRTTI, IsKindOf, QString, GetName, GetParent, GetObjectReference, Add, SetAtGrow, stream, object, index, element, type, candidate, name, m_uiRefCount, m_kName, m_spControllers, m_extraData, m_pkParent, m_pBase, m_usMaxSize, m_usSize, m_usESize, m_usGrowBy, m_parentReferences, m_data: GUESS(low)
// NiRefObject_10005b0: STANDIN GUESS(low); partial view of NiRefObject (declarations/NiRefObject.h), only what the code uses is declared
// NiObject_10005b0: STANDIN GUESS(low); partial view of NiObject (declarations/NiObject.h), only what the code uses is declared
// BSFixedString_10005b0: STANDIN GUESS(low); partial view of BSFixedString (bscore/BSFixedString.h), only what the code uses is declared
// NiObjectNET_10005b0: STANDIN GUESS(low); partial view of NiObjectNET (declarations/NiObjectNET.h), only what the code uses is declared
// NiAVObject_10005b0: STANDIN GUESS(low); partial view of NiAVObject (declarations/NiAVObject.h), only what the code uses is declared
// BSStream_10005b0: STANDIN GUESS(low); partial view of BSStream (bssystem/BSStream_19be10.h), only what the code uses is declared
// NiTArray_10005b0: STANDIN GUESS(low); partial view of NiTArray (bssystem/NiStream_ee3980.h), only what the code uses is declared
// BSNodeReferences_10005b0: STANDIN GUESS(low); partial view of BSNodeReferences (gamebryo/nimain/BSNodeReferences_fd2970.h), only what the code uses is declared
// unk0C, unk28: GUESS(low)
// Obj10007d0, SetSize: from unmapped/support/Obj10007d0.h, labelled there
// Obje4f50, g_unk331c4a8: from unmapped/support/Obje4f50.h, labelled there
// Objef2640, unk08: from unmapped/support/Objef2640.h, labelled there
#pragma once

#include <cstdint>

#include "Obj10007d0.h"
#include "Obje4f50.h"
#include "Objef2640.h"

// The reference-counted base: a virtual destructor, a second slot and the count.
class NiRefObject_10005b0
{
  public:
    virtual ~NiRefObject_10005b0();

  protected:
    virtual void DeleteThis();

  public:
    std::uint32_t m_uiRefCount;  // 08
    std::uint8_t  unk0C[0x4];  // 0C
};

// An object that reports its type information through slot 02.
class NiObject_10005b0 : public NiRefObject_10005b0
{
  public:
    // Not reconstructed here; guess: returns the type information of the object.
    virtual const Objef2640* GetRTTI() const;

    // Returns true when the given record is the object's type information or one of its bases.
    bool IsKindOf(const Objef2640* type) const
    {
        for (const Objef2640* candidate = GetRTTI(); candidate; candidate = static_cast<const Objef2640*>(candidate->unk08)) {
            if (candidate == type) {
                return true;
            }
        }
        return false;
    }
};

// A string held as a pointer to its characters.
class BSFixedString_10005b0
{
  public:
    // Returns the characters.
    const char* QString() const
    {
        return m_data;
    }

  private:
    const char* m_data;  // 00
};

// A named object.
class NiObjectNET_10005b0 : public NiObject_10005b0
{
  public:
    // Returns the name.
    const BSFixedString_10005b0& GetName() const
    {
        return m_kName;
    }

  private:
    BSFixedString_10005b0 m_kName;          // 10
    void*                 m_spControllers;  // 18
    void*                 m_extraData;      // 20
    std::uint64_t         unk28;            // 28
};

// A scene object with a parent.
class NiAVObject_10005b0 : public NiObjectNET_10005b0
{
  public:
    // Returns the parent, or null.
    NiAVObject_10005b0* GetParent() const
    {
        return m_pkParent;
    }

  private:
    NiAVObject_10005b0* m_pkParent;  // 30
};

// The stream that looks objects up by name.
class BSStream_10005b0
{
  public:
    // Not reconstructed here; guess: returns the object with the given name, or null.
    NiObjectNET_10005b0* GetObjectReference(const char* name);
};

// A growable array of object pointers.
class NiTArray_10005b0
{
  public:
    virtual ~NiTArray_10005b0();

    // Puts the element at the given index, growing the array when the index is past its capacity.
    void SetAtGrow(std::uint32_t index, NiAVObject_10005b0* const& element)
    {
        if (index >= m_usMaxSize) {
            reinterpret_cast<Obj10007d0*>(this)->SetSize(index + m_usGrowBy);
        }
        if (index >= m_usSize) {
            m_usSize = static_cast<std::uint16_t>(index + 1);
            ++m_usESize;
        } else if (!m_pBase[index]) {
            ++m_usESize;
        }
        m_pBase[index] = element;
    }
    // Appends the element.
    void Add(NiAVObject_10005b0* const& element)
    {
        SetAtGrow(m_usSize, element);
    }

  private:
    NiAVObject_10005b0** m_pBase;      // 08
    std::uint16_t        m_usMaxSize;  // 10
    std::uint16_t        m_usSize;     // 12
    std::uint16_t        m_usESize;    // 14
    std::uint16_t        m_usGrowBy;   // 16
};

// An object that keeps a list of scene objects.
class BSNodeReferences_10005b0 : public NiObject_10005b0
{
  protected:
    // Appends the object to the parent reference list and returns true when the object is of the type in the tested record, it has a parent and the stream finds an object by the parent's name; otherwise returns false.
    bool AddParentRef(BSStream_10005b0& stream, NiObject_10005b0* object);

  private:
    NiTArray_10005b0 m_parentReferences;  // 10
};
