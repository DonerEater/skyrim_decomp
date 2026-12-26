// Source exposure: mixed (the pinned image listing; sibling sources; community headers).
// Code origin: drafted from the pinned image listing before the cited sibling files were read, except the bodies named under Adapted bodies; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bc0000_c_f4_mbsscraparray-bstarray.cpp:44
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_6_f4.cpp:184
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9ce6d0 Function9ce6d0
// Adapted bodies: BSResource::StreamBase::DecRef (header) after CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/StreamBase.cpp (MIT), as in the merged bssystem/AsyncArchiveStream_eca6c0.h; BSResource::StreamBase::SetFlags (header) after the loop in src/f4staging/f4blk_141af0000_6_f4.cpp:184 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "VirtualMachine_9ce6d0.h"

namespace
{
constexpr std::uint32_t kMaxPath = 260;
constexpr std::uint32_t kLastPlace = kMaxPath - 1;
constexpr std::uint32_t kScrapAlignment = 8;
}

// Reads a text file of the script folder and hands its lines on, one by one; reports a file that cannot be opened.
void Function9ce6d0(BSScript::IVirtualMachine* a_vm)
{
    char line[kMaxPath];
    FormatString(line, sizeof(line), g_pathFormat17f6b9c, g_folder198cd20, g_file198cd38);

    BSTSmartPointer<BSResource::Stream> stream;
    if (BSResource::GetOrCreateStream(line, stream, false, nullptr) == BSResource::ErrorCode::kNone && stream->Open() == BSResource::ErrorCode::kNone) {
        std::uint32_t   remaining = stream->totalSize;
        AutoScrapBuffer buffer(remaining, kScrapAlignment);
        char* const     text = static_cast<char*>(buffer.QPtr());
        std::uint32_t   position = 0;
        bool            more = true;
        while (more && remaining != 0) {
            std::uint64_t read = 0;
            more = stream->Read(text + position, remaining, read) == BSResource::ErrorCode::kNone && read != 0;
            remaining -= static_cast<std::uint32_t>(read);
            position += static_cast<std::uint32_t>(read);
        }

        const std::uint32_t size = stream->totalSize - remaining;
        std::uint32_t       length = 0;
        line[0] = 0;
        for (std::uint32_t i = 0; i < size; ++i) {
            const char letter = text[i];
            if (letter != '\r' && letter != '\n' && length < kMaxPath) {
                line[length++] = letter;
            } else {
                // NOTE: original; when the line is full, its last character and the present one are lost
                line[length > kLastPlace ? kLastPlace : length] = 0;
                if (line[0] != 0) {
                    Function9cf100(line, a_vm);
                    line[0] = 0;
                    length = 0;
                }
            }
        }
        line[length > kLastPlace ? kLastPlace : length] = 0;
        if (line[0] != 0) {
            Function9cf100(line, a_vm);
        }
    } else {
        a_vm->FormatAndPostMessage(g_missingFile198cf80, BSScript::ErrorLogger::Severity::kWarning);
    }
}
