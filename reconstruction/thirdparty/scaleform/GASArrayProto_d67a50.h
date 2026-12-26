// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASArrayProto: CRASHLOGGER_PDB(59818@2026.10.24)
// g_className_1a2caa4: OBSERVED; the class names in the image
// GASArrayProto::concat, GASArrayProto::join, GASArrayProto::pop, GASArrayProto::reverse, GASArrayProto::shift, GASArrayProto::toString, GASArrayProto::unshift, GASArrayProto::valueOf: OBSERVED; the names of native functions in the tables of the image
// Text_17fca00, Text_1a2ca80, ScriptLog::LogScriptError_d0a640, ScriptLogOwner::log, SetVectorSize_d6d620, GASArrayObject::Append_d6ba50, GASArrayObject::InsertEmpty_d6c840, GASArrayObject::Join_d6c910, GASArrayObject::Remove_d6d290, GASArrayObject::Push_d6cd40, GASArrayObject::Resize_d6d6a0, GASArrayObject::SetElement_d6d860, GASArrayObject::GetElement, GASArrayObject::GetCount, GASArrayObject::kMaxOpenCalls, GASArrayObject::RemoveLast, GASArrayObject::RemoveFirst, GASArrayObject::logOwner, GASArrayObject::elements, GASArrayObject::elementCount, GASArrayObject::openCalls, ArrayOpenCall::array: GUESS(low)
// ScriptLog, ScriptLogOwner, GASArrayObject, ArrayOpenCall: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include "GASFnCall_d0c840.h"

extern const char g_className_1a2caa4[];  // 0x1a2caa4, the script name of the Array class
extern const char Text_17fca00[];         // 0x17fca00, the default separator
extern const char Text_1a2ca80[];         // 0x1a2ca80, the message about calls that are nested too deep

// Where the script code reports its errors.
class ScriptLog
{
public:
    void LogScriptError_d0a640(const char* a_format, ...);
};

// The array object keeps a pointer to an object that holds the log.
class ScriptLogOwner
{
public:
    std::uint64_t unk00[3];  // 00
    ScriptLog log;           // 18
};
static_assert(offsetof(ScriptLogOwner, log) == 0x18, "ScriptLogOwner::log offset");

// Changes the size of the list that holds the elements.
void SetVectorSize_d6d620(GASValue*** a_elements, std::size_t a_size);

// The script Array object. An element that was never set is a null pointer.
class GASArrayObject : public GASObject
{
public:
    void Append_d6ba50(GASEnvironment* a_env, const GASValue& a_value);
    void InsertEmpty_d6c840(std::int32_t a_place, std::int32_t a_count);
    void Join_d6c910(GASEnvironment* a_env, StringBuffer* a_text, const char* a_separator);
    void Remove_d6d290(std::int32_t a_start, std::int32_t a_count);
    void Push_d6cd40(const GASValue& a_value);
    void Resize_d6d6a0(std::int32_t a_count);
    void SetElement_d6d860(std::int32_t a_place, const GASValue& a_value);

    explicit GASArrayObject(GASStringContext* a_context);  // callee at 0xd6aba0

    GASValue* GetElement(std::int32_t a_index) const { return elements[a_index]; }
    std::int32_t GetCount() const { return static_cast<std::int32_t>(elementCount); }

    static constexpr std::int32_t kMaxOpenCalls = 255;

    void RemoveLast()
    {
        if (elementCount != 0) {
            Resize_d6d6a0(GetCount() - 1);
        }
    }

    // Deletes the first element and moves the others one place down.
    void RemoveFirst()
    {
        if (elementCount != 0) {
            delete elements[0];
            for (std::uint32_t i = 1; i < elementCount; ++i) {
                elements[i - 1] = elements[i];
            }
            elements[elementCount - 1] = nullptr;
            SetVectorSize_d6d620(&elements, elementCount - 1);
        }
    }

    ScriptLogOwner* logOwner;  // 68
    GASValue** elements;       // 70
    std::size_t elementCount;  // 78
    std::uint64_t unk80[2];    // 80
    std::int32_t openCalls;   // 90, how many conversions to text of this array have not returned
    std::uint8_t unk94;       // 94, every function that is not a conversion clears it
};

// Counts one conversion of an array to text while it runs, so that an array that holds itself can be noticed.
class ArrayOpenCall
{
public:
    explicit ArrayOpenCall(GASArrayObject* a_array) : array(a_array) { ++array->openCalls; }
    ArrayOpenCall(const ArrayOpenCall&) = delete;
    ArrayOpenCall& operator=(const ArrayOpenCall&) = delete;
    ~ArrayOpenCall() { --array->openCalls; }

private:
    GASArrayObject* array;  // 00
};

// The native functions of the script Array class that this unit holds.
class GASArrayProto
{
public:
    static void concat(const GASFnCall& a_call);
    static void join(const GASFnCall& a_call);
    static void pop(const GASFnCall& a_call);
    static void reverse(const GASFnCall& a_call);
    static void shift(const GASFnCall& a_call);
    static void toString(const GASFnCall& a_call);
    static void unshift(const GASFnCall& a_call);
    static void valueOf(const GASFnCall& a_call);
};
