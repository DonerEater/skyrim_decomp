// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x100f090 Function100f090
// Adapted bodies: none
#include "FreeFunction_100f090.h"

// Maps the resource selected by index, steps through the mapped range by computed stride, and accumulates sink->callback18 results.
void Function100f090(void* /*unused*/, std::uint32_t index, Sink_100f090* sink)
{
    Mapped_100f090 mapped;
    MapRegion_100f090(g_ctx_100f090, g_dev_100f090, g_table_100f090->entriesA48[index].resource00, &mapped);

    std::uint8_t* ptr = mapped.data50;
    std::uint8_t* const end = ptr + mapped.size08;
    const std::uint64_t step = mapped.desc48->stride18 / mapped.desc48->divisor00;
    if (ptr < end)
    {
        const std::uint32_t limit = static_cast<std::uint32_t>(step) - 1u;
        const std::uint32_t stride = static_cast<std::uint32_t>(step);
        do
        {
            std::uint32_t count = 1u;
            sink->total08 += sink->callback18(sink, ptr, limit, &count, 1u);
            ptr += stride;
        } while (ptr < end);
    }
}
