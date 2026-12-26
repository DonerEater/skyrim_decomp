// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x117a740 Function117a740
#include "FreeFunction_117a740.h"

// Recomputes cursor bounds from screen dimensions and safe zones, centers the cursor,
// posts an initial cursor event, hides the system cursor, and updates the horizontal scale.
void Function117a740()
{
    ScaleformManager117a740* const mgr = g_scaleformManager117a740;
    const float safeY = mgr->GetSafeZoneY();
    const float safeX = mgr->GetSafeZoneX();
    const float maxY = static_cast<float>(g_screenHeight117a740) - safeY;
    const float maxX = static_cast<float>(g_screenWidth117a740) - safeX;

    CursorState117a740* const cursor = g_cursorState117a740;
    cursor->minX = safeX;
    cursor->minY = safeY;
    cursor->maxX = maxX;
    cursor->maxY = maxY;

    {
        AllocContextScope117a740 scope(0x46);
        cursor->posX = (cursor->maxX + cursor->minX) * 0.5f;
        cursor->posY = (cursor->maxY + cursor->minY) * 0.5f;
        InputSink117a740* const sink = g_inputSink117a740;
        sink->queue.PostEvent(
            BuildCursorEvent117a740(g_cursorSource117a740, 1, 0, cursor->posX, cursor->posY, 0.0f, 0));
        while (cursor->displayCount >= 0) {
            cursor->displayCount = ShowCursor(false);
        }
    }

    cursor->scale = (cursor->maxX - cursor->minX) * (1.0f / 1280.0f);
}
