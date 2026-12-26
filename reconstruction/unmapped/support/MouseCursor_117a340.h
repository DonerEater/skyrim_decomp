// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, FO4 PDB hints and sibling sources through AutoMemContext.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MouseCursor_117a340, MouseMoveEvent_117a340, InputQueue_117a340, InputQueueBuffer_117a340, Point_117a340, Rect_117a340, WindowInfo_117a340, ProcessMouseMove, Enqueue, g_useSystemCursor_117a340, g_mouseScale_117a340, g_owner1172c40_117a340, g_inputQueue_117a340, kInputMemContext_117a340, unk00, cursorX, cursorY, minX, minY, maxX, maxY, unk1C, unk20, sensitivity, deltaX, deltaY, unkB8, a_event, a_item, a_point, a_hwnd, a_info, x, y, left, top, right, bottom, cbSize, rcWindow, rcClient, dwStyle, dwExStyle, dwWindowStatus, cxWindowBorders, cyWindowBorders, atomWindowType, wCreatorVersion: GUESS(low) STANDIN; partial views
// GetCursorPos, GetForegroundWindow, GetWindowInfo: OBSERVED; Win32 USER32 imports
// AutoMemContext, Owner1172c40, Item1172c40: declared and labelled in AutoMemContext.h and Owner1172c40_1172c40.h
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "Owner1172c40_1172c40.h"

struct Point_117a340
{
    std::int32_t x;  // 00
    std::int32_t y;  // 04
};

struct Rect_117a340
{
    std::int32_t left;    // 00
    std::int32_t top;     // 04
    std::int32_t right;   // 08
    std::int32_t bottom;  // 0C
};

struct WindowInfo_117a340
{
    std::uint32_t cbSize;           // 00
    Rect_117a340  rcWindow;         // 04
    Rect_117a340  rcClient;         // 14
    std::uint32_t dwStyle;          // 24
    std::uint32_t dwExStyle;        // 28
    std::uint32_t dwWindowStatus;   // 2C
    std::uint32_t cxWindowBorders;  // 30
    std::uint32_t cyWindowBorders;  // 34
    std::uint16_t atomWindowType;   // 38
    std::uint16_t wCreatorVersion;  // 3A
};
static_assert(sizeof(WindowInfo_117a340) == 0x3C, "WindowInfo_117a340 size");

extern "C" {
__declspec(dllimport) std::int32_t __stdcall GetCursorPos(Point_117a340* a_point);
__declspec(dllimport) void* __stdcall GetForegroundWindow();
__declspec(dllimport) std::int32_t __stdcall GetWindowInfo(void* a_hwnd, WindowInfo_117a340* a_info);
}

struct MouseMoveEvent_117a340
{
    std::uint8_t unk00[0x28];  // 00
    std::int32_t deltaX;       // 28
    std::int32_t deltaY;       // 2C
};
static_assert(offsetof(MouseMoveEvent_117a340, deltaX) == 0x28, "MouseMoveEvent_117a340::deltaX offset");

struct InputQueueBuffer_117a340
{
    void Enqueue(Item1172c40* a_item);  // callee at 0x116eca0, declared only
};

struct InputQueue_117a340
{
    std::uint8_t             unk00[0xB8];  // 00
    InputQueueBuffer_117a340 unkB8;        // B8
};
static_assert(offsetof(InputQueue_117a340, unkB8) == 0xB8, "InputQueue_117a340::unkB8 offset");

extern bool               g_useSystemCursor_117a340;
extern float              g_mouseScale_117a340;
extern Owner1172c40*      g_owner1172c40_117a340;
extern InputQueue_117a340* g_inputQueue_117a340;

// Tracks cursor coordinates and queues a cursor move event into the UI input queue.
class MouseCursor_117a340
{
public:
    static constexpr std::uint32_t kInputMemContext_117a340 = 0x46;

    // Updates cursorX and cursorY from either the OS cursor or a_event deltas, then queues an input entry.
    void ProcessMouseMove(const MouseMoveEvent_117a340* a_event);  // compared: 0x117a340

    std::uint32_t unk00;        // 00
    float         cursorX;      // 04
    float         cursorY;      // 08
    float         minX;         // 0C
    float         minY;         // 10
    float         maxX;         // 14
    float         maxY;         // 18
    float         unk1C;        // 1C
    std::uint64_t unk20;        // 20
    float         sensitivity;  // 28
};
static_assert(offsetof(MouseCursor_117a340, sensitivity) == 0x28, "MouseCursor_117a340::sensitivity offset");
