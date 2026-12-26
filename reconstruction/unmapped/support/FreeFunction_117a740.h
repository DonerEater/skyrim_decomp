// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// Function117a740, ScaleformManager117a740, CursorState117a740, InputQueue117a740, InputSink117a740, AllocContextScope117a740, GetSafeZoneX, GetSafeZoneY, PostEvent, BuildCursorEvent117a740, ShowCursor, g_scaleformManager117a740, g_screenWidth117a740, g_screenHeight117a740, g_cursorState117a740, g_cursorSource117a740, g_inputSink117a740, g_allocContext117a740, unk00, posX, posY, minX, minY, maxX, maxY, unk1C, scale, displayCount, queue, saved, a_context, a_source, a_arg1, a_arg2, a_posX, a_posY, a_arg5, a_arg6, a_event: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall ShowCursor(int a_show);

// Thread-local allocation context tag.
extern __declspec(thread) std::uint32_t g_allocContext117a740;

// Restores the thread-local allocation context when leaving the scope.
class AllocContextScope117a740
{
public:
    // Switches the thread-local context and remembers the previous value.
    explicit AllocContextScope117a740(std::uint32_t a_context) : saved(g_allocContext117a740)
    {
        g_allocContext117a740 = a_context;
    }

    // Restores the saved thread-local context.
    ~AllocContextScope117a740()
    {
        g_allocContext117a740 = saved;
    }

private:
    std::uint32_t saved;
};

// Provides the horizontal and vertical safe-zone margins.
class ScaleformManager117a740
{
public:
    float GetSafeZoneX();  // callee at 0x11703b0
    float GetSafeZoneY();  // callee at 0x1170400
};

// Holds menu cursor bounds, current position, scale, and OS cursor visibility count.
struct CursorState117a740
{
    std::uint32_t unk00;         // 00
    float         posX;          // 04
    float         posY;          // 08
    float         minX;          // 0C
    float         minY;          // 10
    float         maxX;          // 14
    float         maxY;          // 18
    std::uint32_t unk1C[3];      // 1C
    float         scale;         // 28
    std::int32_t  displayCount;  // 2C
};
static_assert(offsetof(CursorState117a740, posX) == 0x04, "CursorState117a740::posX offset");
static_assert(offsetof(CursorState117a740, minX) == 0x0C, "CursorState117a740::minX offset");
static_assert(offsetof(CursorState117a740, scale) == 0x28, "CursorState117a740::scale offset");
static_assert(offsetof(CursorState117a740, displayCount) == 0x2C, "CursorState117a740::displayCount offset");

// Receives posted cursor events.
struct InputQueue117a740
{
    void PostEvent(void* a_event);  // callee at 0x116eca0
};

// Holds the input event queue at offset 0xB8.
struct InputSink117a740
{
    std::uint8_t    unk00[0xB8];  // 00
    InputQueue117a740 queue;      // B8
};
static_assert(offsetof(InputSink117a740, queue) == 0xB8, "InputSink117a740::queue offset");

extern ScaleformManager117a740* g_scaleformManager117a740;
extern std::uint32_t            g_screenWidth117a740;
extern std::uint32_t            g_screenHeight117a740;
extern CursorState117a740*      g_cursorState117a740;
extern void*                    g_cursorSource117a740;
extern InputSink117a740*        g_inputSink117a740;

void* BuildCursorEvent117a740(
    void*         a_source,
    std::uint32_t a_arg1,
    std::uint32_t a_arg2,
    float         a_posX,
    float         a_posY,
    float         a_arg5,
    std::uint32_t a_arg6);  // callee at 0x1172c40

void Function117a740();  // compared: 0x117a740
