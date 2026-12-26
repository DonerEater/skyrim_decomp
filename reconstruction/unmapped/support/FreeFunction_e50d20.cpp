// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0xe50d20
// 0xe50d20 Functione50d20
#include "FreeFunction_e50d20.h"

// Advances caret blink timing and auto-scrolls the cursor when dragging outside the view rect.
void Functione50d20(Editor_e50d20* a_self, double a_time)
{
    const double delta = a_time - a_self->lastTime60;
    a_self->lastTime60 = a_time;

    if (static_cast<std::uint8_t>(~a_self->flags88) & 1u) {
        const double accum = delta + a_self->blinkAccum58;
        if (accum > g_blinkInterval_e50d20) {
            if ((static_cast<std::uint8_t>(a_self->flags88 >> 4) & 1u) == 0) {
                if ((static_cast<std::uint8_t>(a_self->flags88 >> 3) & 1u) != 0) {
                    a_self->flags88 &= static_cast<std::uint16_t>(~0x08u);
                } else {
                    a_self->flags88 |= 0x08u;
                }
            }
            a_self->blinkAccum58 = 0.0;
            a_self->flags88 &= static_cast<std::uint16_t>(~0x10u);
        } else {
            a_self->blinkAccum58 = accum;
        }
    }

    if ((static_cast<std::uint8_t>(a_self->flags88 >> 5) & 1u) != 0) {
        const Rect_e50d20* const rect = a_self->doc10->GetViewRect_e4df10();
        const float              curY = a_self->scrollY70;
        if (rect->top04 >= curY) {
            const std::uint32_t topLine = a_self->doc10->topLine70;
            if (topLine != 0) {
                const std::size_t pos = a_self->doc10->GetCharIndex_e4cec0(topLine - 1, curY);
                if (pos != a_self->cursorPos30) {
                    a_self->SetCursorPos_e536d0(pos, (static_cast<std::uint8_t>(a_self->flags88 >> 1) & 1u) != 0);
                }
            }
        } else {
            const Rect_e50d20* const rect2 = a_self->doc10->GetViewRect_e4df10();
            if (curY >= rect2->bottom0C) {
                const std::uint32_t nextLine = a_self->doc10->GetBottomLine_e4c7b0() + 1;
                if (nextLine < a_self->doc10->GetLineCount_e4da50()) {
                    const std::size_t pos = a_self->doc10->GetCharIndex_e4cec0(nextLine, a_self->scrollY70);
                    if (pos != a_self->cursorPos30) {
                        a_self->SetCursorPos_e536d0(
                            pos,
                            (static_cast<std::uint8_t>(a_self->flags88 >> 1) & 1u) != 0);
                    }
                }
            }
        }
    }
}
