// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; the layouts of bssystem/IOTask.h and bssystem/QueuedFile.h read for the note below).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: QueuedFile_fc7ab0::CheckFinished.
// uistateWitness, spThis, pParent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// QueuedFile_fc7ab0::CheckFinished, MEM_CONTEXT_fc7ab0, MEM_CONTEXT_DEFAULT_fc7ab0, V11, IncRefCount, V1, V2, V3, V7, unk10, unk04, V8, V10, V9, DecRefCount, V6, V4, V5, GetChildCount, GetAllChildrenFinished, T, eContext, m_iState, m_pObject, newRefCount, old, pChildren, spParent, uiCount, m_uiRefCount, lFinishedCount, lState: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here or with an address added here
// IOTask_fc7ab0: STANDIN GUESS(low); partial view of IOTask: what the code uses
// NiPointer_fc7ab0: STANDIN GUESS(low); partial view of NiPointer: what the code uses
// QueuedFile_fc7ab0: STANDIN GUESS(low); partial view of QueuedFile: what the code uses
// QueuedChildren_fc7ab0: GUESS(low); a name chosen here, not known as a class of the engine
// p: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class IOTask_fc7ab0;
struct QueuedChildren_fc7ab0;
class QueuedFile_fc7ab0;

enum MEM_CONTEXT_fc7ab0
{
    MEM_CONTEXT_DEFAULT_fc7ab0 = 0
};

// Partial views of their own: bssystem/IOTask.h and bssystem/QueuedFile.h of main keep the fields read here in opaque or
// differently typed members (the counter at the start of the children list is a table pointer there).
// Partial view of IOTask: its table, the reference count and the state.
class IOTask_fc7ab0
{
  public:
    virtual ~IOTask_fc7ab0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    // Takes one reference.
    void IncRefCount()
    {
        _InterlockedIncrement(&m_uiRefCount);  // the count is shared between threads
    }
    // Drops one reference and deletes the object with the last one.
    void DecRefCount()
    {
        std::uint32_t newRefCount = (std::uint32_t)_InterlockedDecrement(&m_uiRefCount);  // the count is shared between threads
        if (newRefCount == 0) {
            delete this;
        }
    }
    // volatile: changed with interlocked calls by several threads
    volatile long m_uiRefCount;
    long m_iState;
    char unk10[0x08];
};

// Partial view of NiPointer: a counted pointer.
template <class T>
class NiPointer_fc7ab0
{
  public:
    NiPointer_fc7ab0(T* p = 0) : m_pObject(p)
    {
        if (m_pObject) {
            m_pObject->IncRefCount();
        }
    }
    // Drops the held reference.
    ~NiPointer_fc7ab0()
    {
        if (m_pObject) {
            m_pObject->DecRefCount();
        }
    }
    NiPointer_fc7ab0& operator=(T* p)
    {
        if (m_pObject != p) {
            if (p) {
                p->IncRefCount();
            }
            T* old = m_pObject;
            m_pObject = p;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }
    // Gives the held pointer.
    operator T*() const
    {
        return m_pObject;
    }
    // Reaches the held object.
    T* operator->() const
    {
        return m_pObject;
    }
    T* m_pObject;
};

// Partial view of the children list: the finished count and the total.
struct QueuedChildren_fc7ab0
{
    // volatile: counted up with an interlocked call by the children's threads
    volatile long lFinishedCount;
    char unk04[0x34];
    std::uint32_t uiCount;
};

// Partial view of QueuedFile: parent, children list and the state the machine steps through.
class QueuedFile_fc7ab0 : public IOTask_fc7ab0
{
  public:
    // The number of children, 0 without a list.
    std::uint32_t GetChildCount() const
    {
        return pChildren ? pChildren->uiCount : 0;
    }
    // True when there are no children or all of them are done.
    bool GetAllChildrenFinished() const
    {
        return !pChildren || GetChildCount() == (std::uint32_t)pChildren->lFinishedCount;
    }
    void CheckFinished();
    MEM_CONTEXT_fc7ab0 eContext;
    NiPointer_fc7ab0<QueuedFile_fc7ab0> spParent;
    QueuedChildren_fc7ab0* pChildren;
    // volatile: taken with interlocked compare-exchange
    volatile long lState;
};
