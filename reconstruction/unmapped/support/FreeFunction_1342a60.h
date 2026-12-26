// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Text_1342a60, Object_1342a60, helpers, globals, Function_1342a60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const wchar_t g_format_1342a60[];
extern const wchar_t g_message_1342a60[];
extern void* g_allocator_1342a60;
extern void (*g_release_1342a60)(void*);

struct Text_1342a60
{
    wchar_t* begin00;
    wchar_t* unk08;
    wchar_t* end10;
    std::size_t capacity18;
    wchar_t local20[0x38];

    Text_1342a60()
    {
        begin00 = nullptr;
        end10 = nullptr;
        capacity18 = 0;
        local20[0] = 0;
        unk08 = nullptr;
    }

    ~Text_1342a60()
    {
        if (begin00 && g_allocator_1342a60) {
            void (*const release)(void*) = g_release_1342a60;
            if (release) {
                release(begin00);
            }
        }
    }

    std::size_t Size_1342a60() const { return static_cast<std::size_t>(end10 - begin00); }

    const wchar_t* CStr_1342a60() const { return Size_1342a60() > 0 ? begin00 : local20; }
};

static_assert(offsetof(Text_1342a60, local20) == 0x20, "layout");

class Object_1342a60
{
public:
    virtual void Slot00_1342a60();
    virtual void Slot01_1342a60();
    virtual void Slot02_1342a60();
    virtual void Slot03_1342a60();
    virtual void Slot04_1342a60();
    virtual void Slot05_1342a60();
    virtual void Slot06_1342a60();
    virtual void Slot07_1342a60();
    virtual void Slot08_1342a60();
    virtual void Slot09_1342a60();
    virtual const char* GetName_1342a60();

    void Fail_1342a60(std::uint64_t a_code);
    void Send_1342a60(const wchar_t* a_message, const wchar_t** a_argument);
    void Finish_1342a60();
};

void Format_1342a60(Text_1342a60* a_text, const wchar_t* a_format, const char* a_name);

void Function_1342a60(Object_1342a60* a_object);
