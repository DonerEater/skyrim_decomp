// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling decompilation code; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:58 resembles BSFixedString::~BSFixedString (found by the origin check after drafting; not opened while drafting, nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_d_f4.cpp:14 (similar body: BSFixedString::~BSFixedString, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 (similar body: BSTSmartPointer::BSTSmartPointer, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d25480.cpp:42 (similar body: BSTSmartPointer::~BSTSmartPointer, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:43 (similar body: BSTSmartPointer::operator=, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140530000_3_o2.cpp:481 (similar body: ObjectTypeInfo::IncRef, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// VMHandle, VMTypeID, BSFixedString, BSTSmartPointer, IncRef, BSScript, ErrorLogger, ObjectTypeInfo, refCount, GetName, GetParent, parentTypeInfo, docString, Object, GetHandle, GetTypeInfo, IObjectHandlePolicy, HandleIsType, a_typeID, a_handle, IsHandleObjectAvailable, EmptyHandle, ObjectBindPolicy, BindObject, a_objectPtr, IVirtualMachine, SetLinkedCallback, TraceStack, FormatAndPostMessage, Update, UpdateTasklets, SetOverstressed, IsCompletelyFrozen, RegisterObjectType, GetScriptObjectType1, GetScriptObjectType2, a_out, GetScriptObjectTypeNoLoad1, GetScriptObjectTypeNoLoad2, GetTypeIDForScriptObject, a_className, GetScriptObjectsWithATypeID, GetParentNativeType, TypeIsValid, ReloadType, TasksToJobs, CalculateFullReloadList, CreateObject1, CreateObject2, a_result, CreateArray1, CreateArray2, BindNativeMethod, SetCallableFromTasklets1, SetCallableFromTasklets2, ForEachBoundObject, FindBoundObject, MoveBoundObjects, ResetAllBoundObjects, CastObject, a_fromObjPtr, a_toTypeInfoPtr, a_toObjPtr, SetPropertyValue, GetPropertyValue, GetVariableValue1, GetVariableValue2, SendEvent, SendEventAll, DispatchStaticCall, DispatchMethodCall1, DispatchMethodCall2, DispatchUnboundMethodCall, IsWaitingOnLatent, ReturnFromLatent, GetErrorLogger, GetObjectHandlePolicy1, GetObjectHandlePolicy2, GetObjectBindPolicy1, Internal, VirtualMachine, handlePolicy, objectBindPolicy, name, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data: CRASHLOGGER_PDB(59818@2026.10.24)
// Release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ObjectTypeInfo::data, unk00, unk20, a_other, ReleaseEntry, a_left, a_right, c_str, _ptr, a_rhs, old, last, a_owned, a_type, Function1492d30, a_names, unk04, a_object, unk08: GUESS(low)
// Function385410: from the included header, labelled there
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSScrapArray_9c5200.h"
#include "../unmapped/support/FreeFunction_385410.h"

using VMHandle = std::uint64_t;
using VMTypeID = std::uint32_t;

// The handle of a pooled string, under its PDB spelling BSFixedString<char>.
template <class CharT>
class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_other);  // callee at 0xeb1040
    ~BSFixedString() { ReleaseEntry(); }

    // Equal pooled strings share one text.
    friend bool operator==(const BSFixedString& a_left, const BSFixedString& a_right) { return a_left._data == a_right._data; }

    const CharT* c_str() const { return _data; }

private:
    // noexcept: the exception data of 0x14a1a00 has a terminate state, which belongs to the release of a string there
    void ReleaseEntry() noexcept;  // callee at 0xeb1100

    const CharT* _data;  // 00
};

// Holds one reference to an intrusively counted object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }
    ~BSTSmartPointer()
    {
        if (_ptr) {
            T::Release(_ptr);
        }
    }

    BSTSmartPointer& operator=(std::nullptr_t)
    {
        T* const old = _ptr;
        if (old) {
            _ptr = nullptr;
            T::Release(old);
        }
        return *this;
    }

    // Takes a reference to the new object before letting go of the old one.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs._ptr != _ptr) {
            T* const old = _ptr;
            T* const object = a_rhs._ptr;
            if (object) {
                object->IncRef();
            }
            _ptr = object;
            if (old) {
                // Takes over the reference to the old object and lets go of it.
                BSTSmartPointer last(old);
            }
        }
        return *this;
    }

    bool operator==(const BSTSmartPointer& a_rhs) const { return _ptr == a_rhs._ptr; }

    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

private:
    // Takes over a reference that is counted already.
    explicit BSTSmartPointer(T* a_owned) : _ptr(a_owned) {}

    T* _ptr;  // 00
};

namespace BSScript
{
    class ErrorLogger;

    class ObjectTypeInfo
    {
    public:
        ~ObjectTypeInfo();  // callee at 0x1491e00

        // the count is shared across threads
        void IncRef() { _InterlockedIncrement(&refCount); }

        // Gives one reference back; the last one deletes the class.
        static void Release(ObjectTypeInfo* a_type)
        {
            // the count is shared across threads
            if (_InterlockedDecrement(&a_type->refCount) == 0) {
                delete a_type;
            }
        }

        const BSFixedString<char>&             GetName() const { return name; }
        const BSTSmartPointer<ObjectTypeInfo>& GetParent() const { return parentTypeInfo; }

        void Function1492d30(BSScrapArray<BSFixedString<char>>& a_names) const;  // callee at 0x1492d30

    private:
        long                            refCount;        // 00
        std::uint32_t                   unk04;           // 04
        BSFixedString<char>             name;            // 08
        BSTSmartPointer<ObjectTypeInfo> parentTypeInfo;  // 10
        BSFixedString<char>             docString;       // 18
        std::uint32_t                   unk20[4];        // 20
        void*                           data;            // 30
    };
    static_assert(sizeof(ObjectTypeInfo) == 0x38, "ObjectTypeInfo size");

    class Object
    {
    public:
        void     IncRef();           // callee at 0x148eeb0
        VMHandle GetHandle() const;  // callee at 0x148e250

        // Gives one reference back; the last one deletes the object.
        static void Release(Object* a_object) { Function385410(a_object); }

        const BSTSmartPointer<ObjectTypeInfo>& GetTypeInfo() const { return type; }

    private:
        std::uint64_t                   unk00;  // 00
        BSTSmartPointer<ObjectTypeInfo> type;   // 08
    };

    struct IObjectHandlePolicy
    {
        virtual ~IObjectHandlePolicy();                                                 // 00
        virtual bool     HandleIsType(VMTypeID a_typeID, VMHandle a_handle) const = 0;  // 01
        virtual bool     IsHandleObjectAvailable(VMHandle a_handle) const = 0;          // 02
        virtual VMHandle EmptyHandle() const = 0;                                       // 03
    };

    class ObjectBindPolicy
    {
    public:
        void BindObject(BSTSmartPointer<Object>& a_objectPtr, VMHandle a_handle);  // callee at 0x1489b40
    };

    // The slots this unit does not call keep their community names; their parameters are left out.
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();                                                                      // 00
        virtual void SetLinkedCallback() = 0;                                                            // 01
        virtual void TraceStack() = 0;                                                                   // 02
        virtual void FormatAndPostMessage() = 0;                                                         // 03
        virtual void Update() = 0;                                                                       // 04
        virtual void UpdateTasklets() = 0;                                                               // 05
        virtual void SetOverstressed() = 0;                                                              // 06
        virtual void IsCompletelyFrozen() = 0;                                                           // 07
        virtual void RegisterObjectType() = 0;                                                           // 08
        virtual void GetScriptObjectType1() = 0;                                                         // 09
        virtual bool GetScriptObjectType2(VMTypeID a_typeID, BSTSmartPointer<ObjectTypeInfo>& a_out) = 0;  // 0A
        virtual void GetScriptObjectTypeNoLoad1() = 0;                                                   // 0B
        virtual void GetScriptObjectTypeNoLoad2() = 0;                                                   // 0C
        virtual bool GetTypeIDForScriptObject(const BSFixedString<char>& a_className, VMTypeID& a_typeID) const = 0;  // 0D
        virtual void GetScriptObjectsWithATypeID() = 0;                                                  // 0E
        virtual void GetParentNativeType() = 0;                                                          // 0F
        virtual void TypeIsValid() = 0;                                                                  // 10
        virtual void ReloadType() = 0;                                                                   // 11
        virtual void TasksToJobs() = 0;                                                                  // 12
        virtual void CalculateFullReloadList() = 0;                                                      // 13
        virtual void CreateObject1() = 0;                                                                // 14
        virtual bool CreateObject2(const BSFixedString<char>& a_className, BSTSmartPointer<Object>& a_result) = 0;  // 15
        virtual void CreateArray1() = 0;                                                                 // 16
        virtual void CreateArray2() = 0;                                                                 // 17
        virtual void BindNativeMethod() = 0;                                                             // 18
        virtual void SetCallableFromTasklets1() = 0;                                                     // 19
        virtual void SetCallableFromTasklets2() = 0;                                                     // 1A
        virtual void ForEachBoundObject() = 0;                                                           // 1B
        virtual bool FindBoundObject(VMHandle a_handle, const char* a_className, BSTSmartPointer<Object>& a_result) const = 0;  // 1C
        virtual void MoveBoundObjects() = 0;                                                             // 1D
        virtual void ResetAllBoundObjects() = 0;                                                         // 1E
        virtual bool CastObject(const BSTSmartPointer<Object>& a_fromObjPtr, const BSTSmartPointer<ObjectTypeInfo>& a_toTypeInfoPtr, BSTSmartPointer<Object>& a_toObjPtr) = 0;  // 1F
        virtual void SetPropertyValue() = 0;                                                             // 20
        virtual void GetPropertyValue() = 0;                                                             // 21
        virtual void GetVariableValue1() = 0;                                                            // 22
        virtual void GetVariableValue2() = 0;                                                            // 23
        virtual void SendEvent() = 0;                                                                    // 24
        virtual void SendEventAll() = 0;                                                                 // 25
        virtual void DispatchStaticCall() = 0;                                                           // 26
        virtual void DispatchMethodCall1() = 0;                                                          // 27
        virtual void DispatchMethodCall2() = 0;                                                          // 28
        virtual void DispatchUnboundMethodCall() = 0;                                                    // 29
        virtual void IsWaitingOnLatent() = 0;                                                            // 2A
        virtual void ReturnFromLatent() = 0;                                                             // 2B
        virtual ErrorLogger* GetErrorLogger() = 0;                                                       // 2C
        virtual IObjectHandlePolicy* GetObjectHandlePolicy1() = 0;                                       // 2D
        virtual void                 GetObjectHandlePolicy2() = 0;                                       // 2E
        virtual ObjectBindPolicy*    GetObjectBindPolicy1() = 0;                                         // 2F
    };

    namespace Internal
    {
        class VirtualMachine : public IVirtualMachine
        {
        public:
            bool CastObject(const BSTSmartPointer<Object>& a_fromObjPtr, const BSTSmartPointer<ObjectTypeInfo>& a_toTypeInfoPtr, BSTSmartPointer<Object>& a_toObjPtr) override;  // 1F, compared: 0x14b2c00

        private:
            std::uint64_t        unk08[0x11];       // 08
            IObjectHandlePolicy* handlePolicy;      // 90
            ObjectBindPolicy*    objectBindPolicy;  // 98
        };
    }
}
