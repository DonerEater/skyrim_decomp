// Source exposure: mixed (this project's unit for 0x1395dc0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x1396520 Owner_1396520::HandleReply
#include "Owner_1396520.h"

#include <utility>

// Hands the reply on while the context still exists.
static inline void ProcessReply(Owner_1396520* a_owner, ReplyParams1390170 a_reply)
{
    const std::shared_ptr<Context_1396520> locked = a_owner->context.lock();
    if (locked) {
        Forward_1397b40(GetConnection_1308a40(locked->parent), a_reply);
    }
}

// Moves the reply out of the caller and passes it on.
void Owner_1396520::HandleReply(ReplyParams1390170&& a_reply)
{
    ProcessReply(this, std::move(a_reply));
}
