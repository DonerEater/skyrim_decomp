// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xe26980 Functione26980
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "FreeFunction_e26980.h"

// Steps through remaining path edges until the decoder finishes and returns the accumulated edge count.
std::uint32_t Functione26980(Parser_e26980* self)
{
    while (!self->reader00->IsFinished())
    {
        EdgeData_e26980 edge;
        std::int32_t* p = edge.coords;
        switch (self->reader00->edgeType34)
        {
        case 0x84:
            *p++ = self->reader00->lineDx78;
            *p++ = self->reader00->lineDy7C;
            self->reader00->curX40 += self->reader00->lineDx78;
            self->reader00->curY44 += self->reader00->lineDy7C;
            break;
        case 0x85:
            *p++ = self->reader00->quadCx70;
            *p++ = self->reader00->quadCy74;
            *p++ = self->reader00->quadAx68;
            *p++ = self->reader00->quadAy6C;
            self->reader00->curX40 += self->reader00->quadCx70 + self->reader00->quadAx68;
            self->reader00->curY44 += self->reader00->quadCy74 + self->reader00->quadAy6C;
            break;
        default:
            break;
        }
        ++self->count08;
        edge.count = static_cast<std::int32_t>(p - edge.coords);
        self->reader00->ReadNext();
    }
    return self->count08;
}
