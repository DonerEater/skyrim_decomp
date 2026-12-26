// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, FO4 PDB hints and sibling sources through AutoMemContext.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x117a340 MouseCursor_117a340::ProcessMouseMove
// Adapted bodies: none.
#include "MouseCursor_117a340.h"

// Updates cursor coordinates from the system cursor or scaled deltas and posts the new position to the input queue.
void MouseCursor_117a340::ProcessMouseMove(const MouseMoveEvent_117a340* a_event)
{
    if (g_useSystemCursor_117a340) {
        Point_117a340 pt;
        GetCursorPos(&pt);
        // NOTE: original leaves info.cbSize uninitialized before calling GetWindowInfo.
        WindowInfo_117a340 info;
        if (GetWindowInfo(GetForegroundWindow(), &info)) {
            cursorX = static_cast<float>(pt.x - info.rcClient.left);
            cursorY = static_cast<float>(pt.y - info.rcClient.top);
        }
    } else {
        const float scale = sensitivity * unk1C * g_mouseScale_117a340;
        float       clampedX = maxX;
        const float nextX = static_cast<float>(a_event->deltaX) * scale + cursorX;
        if (!(nextX > clampedX)) {
            clampedX = (nextX > minX) ? nextX : minX;
        }
        cursorX = clampedX;

        float       clampedY = maxY;
        const float nextY = static_cast<float>(a_event->deltaY) * scale + cursorY;
        if (!(nextY > clampedY)) {
            clampedY = (nextY > minY) ? nextY : minY;
        }
        cursorY = clampedY;
    }

    AutoMemContext      context(kInputMemContext_117a340);
    const float         y = cursorY;
    InputQueue_117a340* queue = g_inputQueue_117a340;
    queue->unkB8.Enqueue(g_owner1172c40_117a340->AddEntry(1, 0, cursorX, y, 0.0f, 0));
}
