// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1203890 Object1203890::Object1203890
// Adapted bodies: none
#include "FreeFunction_1203890.h"

// Allocates a message on the engine heap, attaches optional state, and stores the position.
Object1203890::Object1203890(void* a_arg2, const Vec3_1203890& a_pos, void* a_data) :
    msg(new Message1203890(a_data))
{
    std::uint8_t flag = 6;
    if (a_arg2 != nullptr) {
        flag = 7;
        Attach1203890(this, a_arg2);
    }
    pos.x = a_pos.x;
    pos.y = a_pos.y;
    pos.z = a_pos.z;
    flags2B = flag;
}
