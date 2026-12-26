// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Form_1e36e0, FormVTable_1e36e0, Sub20_1e36e0, ProcessSub20_1e36e0, Handler_1e36e0, Function1e36e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Form_1e36e0;

/// Virtual function table fragment for Form_1e36e0 exposing the slot at offset 0x198.
struct FormVTable_1e36e0
{
    std::uint8_t unk00[0x198];
    void (*ClearText)(Form_1e36e0* self, const char* text);
};
static_assert(offsetof(FormVTable_1e36e0, ClearText) == 0x198, "FormVTable_1e36e0::ClearText offset");

/// Opaque subobject located at offset 0x20 of Form_1e36e0.
struct Sub20_1e36e0
{
    std::uint8_t unk00[0x08];
};

/// Processes the subobject at offset 0x20 before clearing text on form type 0x3C.
extern void ProcessSub20_1e36e0(Sub20_1e36e0* sub);

/// Form record carrying its vtable pointer at 0x00, form type byte at 0x1A, and subobject at 0x20.
struct Form_1e36e0
{
    const FormVTable_1e36e0* vtable00;
    std::uint8_t unk08[0x12];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x05];
    Sub20_1e36e0 sub20;
};
static_assert(offsetof(Form_1e36e0, vtable00) == 0x00, "Form_1e36e0::vtable00 offset");
static_assert(offsetof(Form_1e36e0, formType1A) == 0x1A, "Form_1e36e0::formType1A offset");
static_assert(offsetof(Form_1e36e0, sub20) == 0x20, "Form_1e36e0::sub20 offset");

/// Stack-allocated helper object used for default form-type handling.
struct Handler_1e36e0
{
    Handler_1e36e0();
    ~Handler_1e36e0();
    void Attach(Form_1e36e0* form);
    void Execute();

    std::uint8_t unk00[0x130];
};
static_assert(sizeof(Handler_1e36e0) == 0x130, "Handler_1e36e0 size");

/// Dispatches form cleanup based on formType1A, either clearing text directly or running Handler_1e36e0.
void Function1e36e0(Form_1e36e0* form);  // compared: 0x1e36e0
