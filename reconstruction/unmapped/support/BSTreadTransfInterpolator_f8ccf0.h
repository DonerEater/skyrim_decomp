// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSTreadTransfInterpolator_f8ccf0, CopyMembers, LinkInfo_f8ccf0, NiPoint3_f8ccf0, NiQuaternion_f8ccf0, NiQuatTransform_f8ccf0, BSFixedString_f8ccf0, NiRefObject_f8ccf0, NiObject_f8ccf0, NiInterpolator_f8ccf0, NiKeyBasedInterpolator_f8ccf0, NiFloatData_f8ccf0, NiPointer_f8ccf0, NiCloningProcess_f8ccf0, MemoryManager_f8ccf0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
#pragma once

#include <cstdint>
#include <intrin.h>

class NiCloningProcess_f8ccf0;

struct MemoryManager_f8ccf0
{
    void* Allocate(std::uint64_t apSize, std::uint32_t auiAlign, bool abAligned);
    void Deallocate(void* apPtr, bool abAligned);
    static void InitInstance(MemoryManager_f8ccf0* apMgr, std::uint32_t* apFence);
    static MemoryManager_f8ccf0 s_instance;
    static std::uint32_t s_initFence;

    // Returns the lazily initialized engine memory manager singleton.
    static MemoryManager_f8ccf0& Instance()
    {
        if (s_initFence != 2)
            InitInstance(&s_instance, &s_initFence);
        return s_instance;
    }
};

// Routes global array new through the engine MemoryManager.
inline void* operator new[](std::uint64_t apSize)
{
    return MemoryManager_f8ccf0::Instance().Allocate(apSize, 0, false);
}

// Routes global array delete through the engine MemoryManager.
inline void operator delete[](void* apPtr)
{
    MemoryManager_f8ccf0::Instance().Deallocate(apPtr, false);
}

// Routes global scalar delete through the engine MemoryManager.
inline void operator delete(void* apPtr)
{
    MemoryManager_f8ccf0::Instance().Deallocate(apPtr, false);
}

class BSFixedString_f8ccf0
{
public:
    BSFixedString_f8ccf0();
    ~BSFixedString_f8ccf0();
    BSFixedString_f8ccf0& operator=(const BSFixedString_f8ccf0& aRhs);

    void* pData;  // 00
};

struct NiPoint3_f8ccf0
{
    // Copies the three vector components element-wise.
    NiPoint3_f8ccf0& operator=(const NiPoint3_f8ccf0& aRhs)
    {
        x = aRhs.x;
        y = aRhs.y;
        z = aRhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiQuaternion_f8ccf0
{
    float m_fW;  // 00
    float m_fX;  // 04
    float m_fY;  // 08
    float m_fZ;  // 0c
};

struct NiQuatTransform_f8ccf0
{
    NiPoint3_f8ccf0 m_kTranslate;    // 00
    NiQuaternion_f8ccf0 m_kRotate;   // 0c
    float m_fScale;                  // 1c
};

class NiRefObject_f8ccf0
{
public:
    virtual ~NiRefObject_f8ccf0();
    virtual void DeleteThis();

    // Atomically increments the object reference count.
    void IncRefCount()
    {
        // Increment reference count atomically.
        _InterlockedIncrement(reinterpret_cast<long*>(&m_uiRefCount));
    }

    // Atomically decrements the reference count and deletes the object at zero.
    void DecRefCount()
    {
        // Decrement reference count atomically.
        if (_InterlockedDecrement(reinterpret_cast<long*>(&m_uiRefCount)) == 0)
            DeleteThis();
    }

    std::uint32_t m_uiRefCount;  // 08
};

class NiObject_f8ccf0 : public NiRefObject_f8ccf0
{
};

class NiInterpolator_f8ccf0 : public NiObject_f8ccf0
{
};

class NiKeyBasedInterpolator_f8ccf0 : public NiInterpolator_f8ccf0
{
protected:
    void CopyMembersBase(NiKeyBasedInterpolator_f8ccf0* pkDest, NiCloningProcess_f8ccf0& kCloning);

    std::uint64_t unk10;  // 10
};

class NiFloatData_f8ccf0 : public NiObject_f8ccf0
{
public:
    std::uint32_t m_uiNumKeys;  // 10
    std::uint32_t unk14;        // 14
    void* m_pkKeys;             // 18
    std::uint32_t m_eType;      // 20
    std::uint8_t m_ucKeySize;   // 24
    std::uint8_t unk25[3];      // 25
};

template <class T>
class NiPointer_f8ccf0
{
public:
    NiPointer_f8ccf0() : m_pObject(nullptr) {}

    // Drops the held reference on destruction.
    ~NiPointer_f8ccf0()
    {
        if (m_pObject)
            m_pObject->DecRefCount();
    }

    // Replaces the held reference while maintaining refcounts.
    NiPointer_f8ccf0& operator=(const NiPointer_f8ccf0& arPtr)
    {
        if (m_pObject != arPtr.m_pObject) {
            T* pOldPtr = m_pObject;
            m_pObject = Acquire(arPtr.m_pObject);
            Release(pOldPtr);
        }
        return *this;
    }

    // Increments the refcount of apObject when non-null.
    T* Acquire(T* apObject)
    {
        if (apObject)
            apObject->IncRefCount();
        return apObject;
    }

    // Decrements the refcount of apObject when non-null.
    void Release(T* apObject)
    {
        if (apObject)
            apObject->DecRefCount();
    }

    T* m_pObject;  // 00
};

class BSTreadTransfInterpolator_f8ccf0 : public NiKeyBasedInterpolator_f8ccf0
{
public:
    struct LinkInfo_f8ccf0
    {
        LinkInfo_f8ccf0();

        NiQuatTransform_f8ccf0 Start;  // 00
        NiQuatTransform_f8ccf0 End;    // 20
        BSFixedString_f8ccf0 Name;     // 40
    };

    void CopyMembers(BSTreadTransfInterpolator_f8ccf0* pkDest, NiCloningProcess_f8ccf0& kCloning);

    LinkInfo_f8ccf0* Links;                    // 18
    std::uint32_t uiNumLinks;                  // 20
    float fCurrLerp;                           // 24
    float fDiffLerp;                           // 28
    std::uint32_t uiLastLerpIdx;               // 2c
    NiPointer_f8ccf0<NiFloatData_f8ccf0> spLerpData;  // 30
};
