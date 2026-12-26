// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function942370, TestBit_942370, ScriptValue_942370, InvokeScriptMethod_942370, ReleaseScriptValue_942370, g_methodName_942370: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ScriptValue_942370;

extern const char g_methodName_942370[];

void ReleaseScriptValue_942370(void* objectInterface, ScriptValue_942370* self, void* payload);
void InvokeScriptMethod_942370(
    void* objectInterface,
    void* targetData,
    ScriptValue_942370* result,
    const char* methodName,
    const ScriptValue_942370* args,
    std::size_t argCount,
    bool isDisplayObject);

// Tests a single bit in a flag word by bit index.
inline bool TestBit_942370(std::uint32_t flags, std::uint32_t bitIndex)
{
    return ((flags >> bitIndex) & 1u) != 0;
}

struct ScriptValue_942370 {
    void* objectInterface;
    std::uint32_t typeFlags;
    union {
        double number;
        bool boolean;
        void* managed;
    } value;

    ScriptValue_942370()
        : objectInterface(nullptr)
        , typeFlags(0)
    {
    }

    void SetNumber(double numberValue)
    {
        typeFlags = 3;
        value.number = numberValue;
    }

    ~ScriptValue_942370()
    {
        if (TestBit_942370(typeFlags, 6)) {
            ReleaseScriptValue_942370(objectInterface, this, value.managed);
            objectInterface = nullptr;
        }
    }
};

static_assert(sizeof(ScriptValue_942370) == 0x18, "ScriptValue_942370 size");

// Invokes the script method with one numeric argument and returns whether the result is boolean true.
bool Function942370(const ScriptValue_942370* target, double argument);  // compared: 0x942370
