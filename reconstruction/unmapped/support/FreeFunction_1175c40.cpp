// Source exposure: mixed (community headers through BSFixedString.h and MemoryManager.h; sibling sources and symbol-file names through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1175c40 ReadStream_1175c40
// Adapted bodies: none.
#include "FreeFunction_1175c40.h"

namespace
{
    constexpr std::uint32_t kStreamMemoryContext = 0x47;
}

// Opens a stream under the file-opener memory context, reads its bytes into a newly allocated record, and stores the result.
void ReadStream_1175c40(void* a_unused0, Stream_1175c40** a_stream, void* a_unused2, const BSFixedString* a_name, OutHolder_1175c40* a_out)
{
    (void)a_unused0;
    (void)a_unused2;

    AutoMemContext context(kStreamMemoryContext);
    std::uint32_t size = 0;
    const NamedRecord_1175c40* result = &NamedRecord_1175c40::GetEmpty();

    Stream_1175c40* stream = *a_stream;
    stream->SetFlags(8);
    if (stream->Open() == 0) {
        std::uint64_t bytesRead = 0;
        size = (*a_stream)->size;
        NamedRecord_1175c40* record = new (size) NamedRecord_1175c40(size, *a_name);
        void* data = record->GetData();
        Stream_1175c40* openStream = *a_stream;
        if ((openStream->flags & 1) == 0) {
            openStream->Read(data, size, &bytesRead);
        }
        Stream_1175c40* closingStream = *a_stream;
        closingStream->ClearFlags(0xE);
        closingStream->Close();
        record->size = static_cast<std::uint32_t>(bytesRead);
        result = record;
    }

    a_out->record = result;
}
