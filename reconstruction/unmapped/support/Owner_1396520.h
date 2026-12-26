// Source exposure: mixed (this project's unit for 0x1395dc0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Connection_1308a40, Context_1396520, Owner_1396520: GUESS(low) STANDIN
// unk00, unk08, unk10, parent, GetConnection_1308a40, a_parent, Forward_1397b40, a_connection, a_reply, HandleReply, context, ProcessReply, a_owner, locked: GUESS(low)
// ReplyParams1390170: from the included headers, labelled there
#pragma once

#include "ReplyParams1390170.h"

#include <cstdint>
#include <memory>

class Connection_1308a40;

// guess: what the request belongs to. A partial view.
struct Context_1396520
{
    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    void*         parent;  // 18
};

Connection_1308a40* GetConnection_1308a40(void* a_parent);                                           // callee at 0x1308a40
void                Forward_1397b40(Connection_1308a40* a_connection, ReplyParams1390170& a_reply);  // callee at 0x1397b40

struct Owner_1396520
{
    void HandleReply(ReplyParams1390170&& a_reply);  // compared: 0x1396520

    std::uint64_t                  unk00;    // 00
    std::weak_ptr<Context_1396520> context;  // 08
};
