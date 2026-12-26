// Source exposure: mixed (partial views of or names from skyrim/ai/movement/MovementControllerAI_1213070.h, bssystem/QueuedHelmet_19ba70.h, bscore/BSTArray_585690.h, bscore/BSTArray.h, skyrim/ai/movement/MovementControllerNPC_797dc0.h, labelled there; names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: MovementControllerAI_1215690::DestroyAllAgents.
// MovementControllerAI_1215690::DestroyAllAgents, Clear, GetData, GetPointer, spArbitersA, spAgentsA, uiRefCount, size, kData, bLocal, pHeap, aLocal, pObject, uiRaw, uiCount, pData, index, p, uiCapacity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp, in a class named here
// i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// BSTSmallArrayHeapAllocatorCore_1215690, IMovementArbiter_1215690, ActiveSmartPtr_1215690, IMovementAgent_1215690: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp, with an address added here
// BSTSmallArraySecond_1215690, BSTSmallArrayHeapAllocatorSecond_1215690: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// ActiveSmartPtrSecond_1215690: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// MovementControllerAI_1215690: STANDIN GUESS(low); partial view of MovementControllerAI (skyrim/ai/movement/MovementControllerAI_1213070.h): the members and functions this unit does not use are left out
// IMovementControllerRegisterInterface_1215690: STANDIN GUESS(low); partial view of IMovementControllerRegisterInterface (bssystem/QueuedHelmet_19ba70.h): the members and functions this unit does not use are left out
// BSIntrusiveRefCounted_1215690: STANDIN GUESS(low); partial view of BSIntrusiveRefCounted (bscore/BSTArray_585690.h): the members and functions this unit does not use are left out
// BSTArrayBase_1215690: STANDIN GUESS(low); partial view of BSTArrayBase (bscore/BSTArray.h): the members and functions this unit does not use are left out
// BSTSmallArray_1215690: STANDIN GUESS(low); partial view of BSTSmallArray (bscore/BSTArray.h): the members and functions this unit does not use are left out
// BSTSmallArrayHeapAllocator_1215690: STANDIN GUESS(low); partial view of BSTSmallArrayHeapAllocator (bscore/BSTArray.h): the members and functions this unit does not use are left out
// ElementStorage, unk0C, Unk_00 to Unk_11: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// ArbiterPointer_1215690: STANDIN GUESS(low); partial view of ArbiterPointer (skyrim/ai/movement/MovementControllerNPC_797dc0.h): the members and functions this unit does not use are left out
// Free: GUESS(low); the name bscore/BSTArray.h gives this callee
// AgentPointer_1215690, spObject: GUESS(low); own names, by their use
#pragma once

#include <cstdint>
#include <intrin.h>

// Partial view of BSTArrayBase: size.
struct BSTArrayBase_1215690
{
    std::uint32_t size;  // 00
};
static_assert(sizeof(BSTArrayBase_1215690) == 0x4, "BSTArrayBase_1215690 size");

// Partial view of BSIntrusiveRefCounted: uiRefCount.
struct BSIntrusiveRefCounted_1215690
{
    long uiRefCount;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted_1215690) == 0x4, "BSIntrusiveRefCounted_1215690 size");

// Partial view of IMovementControllerRegisterInterface: its table up to the last slot that is called.
class IMovementControllerRegisterInterface_1215690
{
public:
    virtual void Unk_00();  // 00
};
static_assert(sizeof(IMovementControllerRegisterInterface_1215690) == 0x8, "IMovementControllerRegisterInterface_1215690 size");

// What the code uses of IMovementArbiter: its table up to the last slot that is called.
class IMovementArbiter_1215690 : public BSIntrusiveRefCounted_1215690
{
public:
    virtual ~IMovementArbiter_1215690();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
};
static_assert(sizeof(IMovementArbiter_1215690) == 0x10, "IMovementArbiter_1215690 size");

// What the code uses of IMovementAgent: its table up to the last slot that is called.
class IMovementAgent_1215690 : public BSIntrusiveRefCounted_1215690
{
public:
    virtual ~IMovementAgent_1215690();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
};
static_assert(sizeof(IMovementAgent_1215690) == 0x10, "IMovementAgent_1215690 size");

// What the code uses of BSTSmallArrayHeapAllocatorCore: bLocal; the unknown members only keep the places.
struct BSTSmallArrayHeapAllocatorCore_1215690
{
    // Frees the storage and marks it as unused; not defined here.
    void Free();  // callee at 0xce2900

    std::uint32_t uiCapacity : 31;  // 00, bit 0
    std::uint32_t bLocal : 1;       // 03, bit 7
};
static_assert(sizeof(BSTSmallArrayHeapAllocatorCore_1215690) == 0x4, "BSTSmallArrayHeapAllocatorCore_1215690 size");

// A counted reference to an arbiter.
struct ArbiterPointer_1215690
{
    // Drops the reference and deletes the object when it was the last one.
    ~ArbiterPointer_1215690()
    {
        IMovementArbiter_1215690* p = pObject;
        if (p) {
            if (_InterlockedDecrement(&p->uiRefCount) == 0) {  // the count is shared between threads
                delete p;
            }
        }
    }

    IMovementArbiter_1215690* pObject;  // 00
};
static_assert(sizeof(ArbiterPointer_1215690) == 0x8, "ArbiterPointer_1215690 size");

// What the code uses of ActiveSmartPtr: a counted reference that keeps a flag in its lowest bit.
struct ActiveSmartPtr_1215690
{
    // Clears the flag bit, then drops the reference.
    ~ActiveSmartPtr_1215690()
    {
        uiRaw &= ~static_cast<std::uintptr_t>(1);
        spObject.~ArbiterPointer_1215690();
    }
    // The object pointer without its flag bit.
    IMovementArbiter_1215690* GetPointer() const
    {
        return reinterpret_cast<IMovementArbiter_1215690*>(uiRaw & ~static_cast<std::uintptr_t>(1));
    }
    // Access to the object.
    IMovementArbiter_1215690* operator->() const
    {
        return GetPointer();
    }

    union
    {
        ArbiterPointer_1215690 spObject;  // 00
        std::uintptr_t uiRaw;  // 00
    };
};
static_assert(sizeof(ActiveSmartPtr_1215690) == 0x8, "ActiveSmartPtr_1215690 size");

// A counted reference to an agent.
struct AgentPointer_1215690
{
    // Drops the reference and deletes the object when it was the last one.
    ~AgentPointer_1215690()
    {
        IMovementAgent_1215690* p = pObject;
        if (p) {
            if (_InterlockedDecrement(&p->uiRefCount) == 0) {  // the count is shared between threads
                delete p;
            }
        }
    }

    IMovementAgent_1215690* pObject;  // 00
};
static_assert(sizeof(AgentPointer_1215690) == 0x8, "AgentPointer_1215690 size");

// What the code uses of ActiveSmartPtrSecond: a counted reference that keeps a flag in its lowest bit.
struct ActiveSmartPtrSecond_1215690
{
    // Clears the flag bit, then drops the reference.
    ~ActiveSmartPtrSecond_1215690()
    {
        uiRaw &= ~static_cast<std::uintptr_t>(1);
        spObject.~AgentPointer_1215690();
    }
    // The object pointer without its flag bit.
    IMovementAgent_1215690* GetPointer() const
    {
        return reinterpret_cast<IMovementAgent_1215690*>(uiRaw & ~static_cast<std::uintptr_t>(1));
    }
    // Access to the object.
    IMovementAgent_1215690* operator->() const
    {
        return GetPointer();
    }

    union
    {
        AgentPointer_1215690 spObject;  // 00
        std::uintptr_t uiRaw;  // 00
    };
};
static_assert(sizeof(ActiveSmartPtrSecond_1215690) == 0x8, "ActiveSmartPtrSecond_1215690 size");

// Partial view of BSTSmallArrayHeapAllocator: kData.
struct BSTSmallArrayHeapAllocator_1215690 : public BSTSmallArrayHeapAllocatorCore_1215690
{
    // The elements, wherever they are kept.
    void* GetData()
    {
        return bLocal ? static_cast<void*>(kData.aLocal) : kData.pHeap;
    }

    // The elements, inline or in a heap block; the array ends their lifetime itself.
    union ElementStorage
    {
        void* pHeap;
        ActiveSmartPtr_1215690 aLocal[2];
    } kData;  // 08
};
static_assert(sizeof(BSTSmallArrayHeapAllocator_1215690) == 0x18, "BSTSmallArrayHeapAllocator_1215690 size");

// Partial view of BSTSmallArray.
struct BSTSmallArray_1215690 : public BSTSmallArrayHeapAllocator_1215690, public BSTArrayBase_1215690
{
    // The element at the index.
    ActiveSmartPtr_1215690& operator[](std::uint32_t index)
    {
        return static_cast<ActiveSmartPtr_1215690*>(this->GetData())[index];
    }
    // Destroys the elements, frees the storage and empties the array; does nothing without storage.
    void Clear()
    {
        if (this->GetData()) {
            std::uint32_t uiCount = size;
            ActiveSmartPtr_1215690* pData = static_cast<ActiveSmartPtr_1215690*>(this->GetData());
            for (std::uint32_t index = 0; index < uiCount; ++index) {
                pData[index].~ActiveSmartPtr_1215690();
            }
            this->Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTSmallArray_1215690) == 0x20, "BSTSmallArray_1215690 size");

// What the code uses of BSTSmallArrayHeapAllocatorSecond: kData.
struct BSTSmallArrayHeapAllocatorSecond_1215690 : public BSTSmallArrayHeapAllocatorCore_1215690
{
    // The elements, wherever they are kept.
    void* GetData()
    {
        return bLocal ? static_cast<void*>(kData.aLocal) : kData.pHeap;
    }

    // The elements, inline or in a heap block; the array ends their lifetime itself.
    union ElementStorage
    {
        void* pHeap;
        ActiveSmartPtrSecond_1215690 aLocal[1];
    } kData;  // 08
};
static_assert(sizeof(BSTSmallArrayHeapAllocatorSecond_1215690) == 0x10, "BSTSmallArrayHeapAllocatorSecond_1215690 size");

// What the code uses of BSTSmallArraySecond.
struct BSTSmallArraySecond_1215690 : public BSTSmallArrayHeapAllocatorSecond_1215690, public BSTArrayBase_1215690
{
    // The element at the index.
    ActiveSmartPtrSecond_1215690& operator[](std::uint32_t index)
    {
        return static_cast<ActiveSmartPtrSecond_1215690*>(this->GetData())[index];
    }
    // Destroys the elements, frees the storage and empties the array; does nothing without storage.
    void Clear()
    {
        if (this->GetData()) {
            std::uint32_t uiCount = size;
            ActiveSmartPtrSecond_1215690* pData = static_cast<ActiveSmartPtrSecond_1215690*>(this->GetData());
            for (std::uint32_t index = 0; index < uiCount; ++index) {
                pData[index].~ActiveSmartPtrSecond_1215690();
            }
            this->Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTSmallArraySecond_1215690) == 0x18, "BSTSmallArraySecond_1215690 size");

// Partial view of MovementControllerAI: spArbitersA and spAgentsA.
class MovementControllerAI_1215690 : public IMovementControllerRegisterInterface_1215690, public BSIntrusiveRefCounted_1215690
{
public:
    // Calls four slots on every arbiter and empties the arbiter array, then calls three slots on every agent and empties
    // the agent array.
    void DestroyAllAgents();

    std::uint32_t               unk0C;        // 0C
    BSTSmallArray_1215690       spArbitersA;  // 10
    BSTSmallArraySecond_1215690 spAgentsA;    // 30
};
