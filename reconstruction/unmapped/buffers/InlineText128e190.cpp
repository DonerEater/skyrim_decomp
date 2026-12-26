// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: adapted from the merged unmapped/buffers/InlineText130c6e0.h (this project, CC0-1.0); the logging block follows the merged unmapped/support/FreeFunction_128bf80.cpp, as in InlineText128db40 of open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x128e190 InlineText128e190::Format
// CI hash: 0x128e190 ?Format@InlineText128e190@@QEAAHPEBD_K0PEAD@Z
// Adapted bodies: Format and Reserve, from InlineText130c6e0 (reconstruction/unmapped/buffers/InlineText130c6e0.h); the logging block, from Check128bf80 (reconstruction/unmapped/support/FreeFunction_128bf80.cpp); both as arranged in InlineText128db40 of open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0)
#include "InlineText128e190.h"

// Makes room for both parts, appends the prefix and writes the formatted text behind it.
int InlineText128e190::Format(const char* a_prefix, std::size_t a_prefixLength, const char* a_format, std::va_list a_arguments)
{
    const int needed = TextFormat128f170::Write(nullptr, 0, a_format, a_arguments);
    if (needed < 0) {
        return needed;
    }
    const std::size_t total = needed + a_prefixLength;
    if (total > TextCapacity()) {
        Reserve(total + 1);
    }

    const std::size_t used = RecordUpdates::CountCharacters_128eb90(a_prefix);
    Append(a_prefix, used);

    // The place behind the prefix, and the number of characters that the whole text may have there.
    char* out;
    std::size_t room;
    if (HasHeap()) {
        InlineTextShared::Reserve1268070(&heap, total + 1, &heap);
        room = TextCapacity();
        out = heap.data() + used;
    } else {
        room = kInlineCapacity;
        out = inlineText + used;
    }
    const int written = TextFormat128f170::Write(out, room - used + 1, a_format, a_arguments);
    if (written >= 0 && static_cast<std::size_t>(written) <= TextCapacity()) {
        length = written + used;
        return written;
    }
    length = TextCapacity();
    return -1;
}
