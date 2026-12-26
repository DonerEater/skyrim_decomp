// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore: EXE_RTTI
// GRefCountNTSImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountNTSImpl::AddRef, GRefCountNTSImpl::Release, GPtr, GPtr::_ptr, _refCount, GPtr::GPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GPtr::Set, GPtr::operator->, a_object: GUESS(low); written from the listings, with the names of GFxIMEManager_dd4060.h; the shared GPtr.h has no default constructor
#pragma once

#include <cstddef>
#include <cstdint>

class GRefCountImplCore
{
public:
    GRefCountImplCore() :
        _refCount(1)
    {}
    virtual ~GRefCountImplCore();

    // volatile: the community declaration of this count has it.
    volatile std::uint32_t _refCount;  // 08
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

// An object that one thread counts.
class GRefCountNTSImpl : public GRefCountImplCore
{
public:
    void AddRef() { ++_refCount; }
    void Release();  // callee at 0xcf3270
};
static_assert(sizeof(GRefCountNTSImpl) == 0x10, "GRefCountNTSImpl size");

// A pointer that owns one count of its object.
template <class T>
class GPtr
{
public:
    GPtr() :
        _ptr(nullptr)
    {}

    explicit GPtr(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        _ptr = a_object;
    }

    ~GPtr()
    {
        if (_ptr) {
            _ptr->Release();
        }
    }

    // Takes the new object before it drops the old one.
    void Set(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        if (_ptr) {
            _ptr->Release();
        }
        _ptr = a_object;
    }

    T* operator->() const { return _ptr; }

private:
    T* _ptr;  // 00
};
