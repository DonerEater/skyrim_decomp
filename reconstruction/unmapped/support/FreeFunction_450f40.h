// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleManagerInterface, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function450f40, Form_450f40, RefObject_450f40, Actor_450f40, Self_450f40, AutoMemContext_450f40, g_memoryContext_tls_0x768, g_defaultRadius_20a0280, GetActorRadius_2ffd70, CheckDistance_449940: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Form_450f40
{
public:
    virtual ~Form_450f40();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint16_t unk18;
    std::uint8_t  formType;
    std::uint8_t  unk1B;
    std::uint32_t unk1C;
};
static_assert(sizeof(Form_450f40) == 0x20, "Form_450f40 size");

class Actor_450f40;

class RefObject_450f40 : public Form_450f40, public BSHandleRefObject
{
public:
    Actor_450f40* AsActor();
};

class Actor_450f40 : public RefObject_450f40
{
};

inline Actor_450f40* RefObject_450f40::AsActor()
{
    return (formType == 0x3E) ? static_cast<Actor_450f40*>(this) : nullptr;
}

struct Self_450f40
{
    std::uint64_t                     unk00;
    std::uint64_t                     unk08;
    BSPointerHandle<RefObject_450f40> handle;
    std::uint32_t                     unk14;
    std::uint64_t                     unk18;
    std::uint64_t                     unk20;
    std::uint32_t                     unk28;
    float                             radius;
};
static_assert(offsetof(Self_450f40, handle) == 0x10, "Self_450f40::handle offset");
static_assert(offsetof(Self_450f40, radius) == 0x2C, "Self_450f40::radius offset");

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;
extern float                            g_defaultRadius_20a0280;

struct AutoMemContext_450f40
{
    std::uint32_t previous;

    explicit AutoMemContext_450f40(std::uint32_t a_tag) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_tag;
    }

    ~AutoMemContext_450f40()
    {
        g_memoryContext_tls_0x768 = previous;
    }
};

float GetActorRadius_2ffd70(RefObject_450f40* a_ref);
bool  CheckDistance_449940(RefObject_450f40* a_ref, void* a_target, float a_radius);

bool Function450f40(Self_450f40* a_self, const NiPointer<RefObject_450f40>& a_fallbackRef, void* a_target);  // compared: 0x450f40
