// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5a8c60 Function5a8c60
// CI hash: 0x5a8c60 ?Function5a8c60@@YA_NV?$shared_ptr@UReply5a8c60@@@std@@@Z
// 0x5a8d30 Function5a8d30
// CI hash: 0x5a8d30 ?Function5a8d30@@YA_NV?$shared_ptr@UReply5a8c60@@@std@@@Z
// Adapted bodies: none
#include "FreeFunction_5a8c60.h"

// Handles the reply to a request about a piece of content: sets the flag of the content when the request is done.
// Gives false for the three kinds of reply that settle nothing.
bool Function5a8c60(std::shared_ptr<Reply5a8c60> a_reply)
{
    const ReplyKind5a8c60 kind = a_reply->kind;
    if (kind == ReplyKind5a8c60::kUnanswered4B || kind == ReplyKind5a8c60::kUnanswered31 || kind == ReplyKind5a8c60::kUnanswered02)
    {
        return false;
    }
    if (kind == ReplyKind5a8c60::kDone)
    {
        ContentName5a8c60 content(a_reply->name ? a_reply->name : g_emptyText1b58020);
        content.SetFlag(true);
    }
    return true;
}

// The same for the request that clears the flag.
bool Function5a8d30(std::shared_ptr<Reply5a8c60> a_reply)
{
    const ReplyKind5a8c60 kind = a_reply->kind;
    if (kind == ReplyKind5a8c60::kUnanswered4B || kind == ReplyKind5a8c60::kUnanswered31 || kind == ReplyKind5a8c60::kUnanswered02)
    {
        return false;
    }
    if (kind == ReplyKind5a8c60::kDone)
    {
        ContentName5a8c60 content(a_reply->name ? a_reply->name : g_emptyText1b58020);
        content.SetFlag(false);
    }
    return true;
}
