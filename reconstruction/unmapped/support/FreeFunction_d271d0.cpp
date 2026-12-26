// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd271d0 Functiond271d0
// CI hash: 0xd271d0 ?Functiond271d0@@YAXPEAULoadProcess_d271d0@@PEAUTagInfo_d271d0@@@Z
// Adapted bodies: none.
#include "FreeFunction_d271d0.h"

// Reads a tag header count, allocates and parses a tag object from the active stream, and appends it to the tag list.
void Functiond271d0(LoadProcess_d271d0* a_process, TagInfo_d271d0* a_tagInfo)
{
    Stream_d271d0* const stream = a_process->altStream ? a_process->altStream : &a_process->stream;
    const std::uint16_t count = stream->ReadU16();
    a_process->log.LogTag(g_tagFmt_d271d0, a_tagInfo->tagType);
    a_process->log.LogCount(g_countFmt_d271d0, count);

    void* const mem = a_process->allocator->alloc.Alloc(sizeof(Tag_d271d0));
    Tag_d271d0* const tag = new (mem) Tag_d271d0();
    tag->Read(a_process);
    a_process->tags.PushBack(tag);
}
