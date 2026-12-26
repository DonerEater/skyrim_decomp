// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; slots and offsets are checked against the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WritePapyrusLog, whose naming step follows the cited f4_decomp file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141350000_c_f4.cpp:144 (FormObjectNameCallback::operator(), the same naming step)
// WritePapyrusLog, Papyrus::WriteLogLineFormatted: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit bsscript/SkyrimVM_9d55a0.h has neutral types for the last three parameters, which go to slot 02 of the machine
// BSScript, IObjectHandlePolicy, IVirtualMachine, HandleIsType, IsHandleObjectAvailable, EmptyHandle, GetHandleForObject, HasParent, GetParentHandle, GetHandleScriptsMovedFrom, GetObjectForHandle, PersistHandle, ReleaseHandle, ConvertHandleToString, SetLinkedCallback, TraceStack, FormatAndPostMessage, Update, UpdateTasklets, SetOverstressed, IsCompletelyFrozen, RegisterObjectType, GetScriptObjectType1, GetScriptObjectType2, GetScriptObjectTypeNoLoad1, GetScriptObjectTypeNoLoad2, GetTypeIDForScriptObject, GetScriptObjectsWithATypeID, GetParentNativeType, TypeIsValid, ReloadType, TasksToJobs, CalculateFullReloadList, CreateObject1, CreateObject2, CreateArray1, CreateArray2, BindNativeMethod, SetCallableFromTasklets1, SetCallableFromTasklets2, ForEachBoundObject, FindBoundObject, MoveBoundObjects, ResetAllBoundObjects, CastObject, SetPropertyValue, GetPropertyValue, GetVariableValue1, GetVariableValue2, SendEvent, SendEventAll, DispatchStaticCall, DispatchMethodCall1, DispatchMethodCall2, DispatchUnboundMethodCall, IsWaitingOnLatent, ReturnFromLatent, GetErrorLogger, GetObjectHandlePolicy1, a_typeID, a_handle, a_srcData, a_strOut, VMHandle, VMTypeID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_form, a_message, a_vm, a_stackId, a_severity, a_source, g_string17e3be0, kScriptMemoryContext: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim_shared/forms/TESForm_180a90.h"
#include "../../bscore/BSFixedString.h"

using VMHandle = std::uint64_t;
using VMTypeID = std::uint32_t;

namespace BSScript
{
    // Turns game objects into the handles scripts use, and back.
    struct IObjectHandlePolicy
    {
        virtual ~IObjectHandlePolicy();                                                             // 00
        virtual bool     HandleIsType(VMTypeID a_typeID, VMHandle a_handle) const = 0;              // 01
        virtual bool     IsHandleObjectAvailable(VMHandle a_handle) const = 0;                      // 02
        virtual VMHandle EmptyHandle() const = 0;                                                   // 03
        virtual VMHandle GetHandleForObject(VMTypeID a_typeID, const void* a_srcData) const = 0;    // 04
        virtual bool     HasParent(VMHandle a_handle) const = 0;                                    // 05
        virtual VMHandle GetParentHandle(VMHandle a_handle) const = 0;                              // 06
        virtual VMHandle GetHandleScriptsMovedFrom(VMHandle a_handle) const = 0;                    // 07
        virtual void*    GetObjectForHandle(VMTypeID a_typeID, VMHandle a_handle) const = 0;        // 08
        virtual void     PersistHandle(VMHandle a_handle) = 0;                                      // 09
        virtual void     ReleaseHandle(VMHandle a_handle) = 0;                                      // 0A
        virtual void     ConvertHandleToString(VMHandle a_handle, BSFixedString& a_strOut) const = 0;  // 0B
    };

    // The script machine, up to the one slot used here. The other slots only keep the order: their parameters and results are left out.
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();                                     // 00
        virtual void SetLinkedCallback() = 0;                           // 01
        virtual void TraceStack() = 0;                                  // 02
        virtual void FormatAndPostMessage() = 0;                        // 03
        virtual void Update() = 0;                                      // 04
        virtual void UpdateTasklets() = 0;                              // 05
        virtual void SetOverstressed() = 0;                             // 06
        virtual void IsCompletelyFrozen() = 0;                          // 07
        virtual void RegisterObjectType() = 0;                          // 08
        virtual void GetScriptObjectType1() = 0;                        // 09
        virtual void GetScriptObjectType2() = 0;                        // 0A
        virtual void GetScriptObjectTypeNoLoad1() = 0;                  // 0B
        virtual void GetScriptObjectTypeNoLoad2() = 0;                  // 0C
        virtual void GetTypeIDForScriptObject() = 0;                    // 0D
        virtual void GetScriptObjectsWithATypeID() = 0;                 // 0E
        virtual void GetParentNativeType() = 0;                         // 0F
        virtual void TypeIsValid() = 0;                                 // 10
        virtual void ReloadType() = 0;                                  // 11
        virtual void TasksToJobs() = 0;                                 // 12
        virtual void CalculateFullReloadList() = 0;                     // 13
        virtual void CreateObject1() = 0;                               // 14
        virtual void CreateObject2() = 0;                               // 15
        virtual void CreateArray1() = 0;                                // 16
        virtual void CreateArray2() = 0;                                // 17
        virtual void BindNativeMethod() = 0;                            // 18
        virtual void SetCallableFromTasklets1() = 0;                    // 19
        virtual void SetCallableFromTasklets2() = 0;                    // 1A
        virtual void ForEachBoundObject() = 0;                          // 1B
        virtual void FindBoundObject() = 0;                             // 1C
        virtual void MoveBoundObjects() = 0;                            // 1D
        virtual void ResetAllBoundObjects() = 0;                        // 1E
        virtual void CastObject() = 0;                                  // 1F
        virtual void SetPropertyValue() = 0;                            // 20
        virtual void GetPropertyValue() = 0;                            // 21
        virtual void GetVariableValue1() = 0;                           // 22
        virtual void GetVariableValue2() = 0;                           // 23
        virtual void SendEvent() = 0;                                   // 24
        virtual void SendEventAll() = 0;                                // 25
        virtual void DispatchStaticCall() = 0;                          // 26
        virtual void DispatchMethodCall1() = 0;                         // 27
        virtual void DispatchMethodCall2() = 0;                         // 28
        virtual void DispatchUnboundMethodCall() = 0;                   // 29
        virtual void IsWaitingOnLatent() = 0;                           // 2A
        virtual void ReturnFromLatent() = 0;                            // 2B
        virtual void GetErrorLogger() = 0;                              // 2C
        virtual IObjectHandlePolicy* GetObjectHandlePolicy1() = 0;      // 2D
    };
}

namespace Papyrus
{
    // Writes the message to the script log, with the name of the object it is about in front.
    void WriteLogLineFormatted(const char* a_source, const char* a_message, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);  // callee at 0x9d55a0
}

// The allocation context of the script code; guess: named after its use here.
constexpr std::uint32_t kScriptMemoryContext = 0x14;

extern const char g_string17e3be0[];  // rva: 0x17e3be0; the name given to an object that is not there

void WritePapyrusLog(TESForm* a_form, const char* a_message, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);  // compared: 0x9cf6e0
