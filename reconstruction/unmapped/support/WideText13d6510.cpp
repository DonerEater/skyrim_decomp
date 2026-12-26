// Source exposure: mixed (the pinned image listing; the included merged headers took function boundaries from CrashLogger's PDB).
// Code origin: written from the pinned image listing, on the class of WideText13d6510.h, which follows the merged unmapped/support/InlineText_12dc0e0.h and unmapped/buffers/InlineText130c6e0.h in part.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13d6510 MakeAddress13d6510
// CI hash: 0x13d6510 ?MakeAddress13d6510@@YA?AVWideText13d6510@@PEAVServices13d6510@@IPEBD@Z
// result: GUESS(low)
// Adapted bodies: the constructor from a wide text and the move constructor, credited in the header
#include "WideText13d6510.h"

// Starts with the address of the service and appends the path. Without services the path is all there is.
WideText13d6510 MakeAddress13d6510(Services13d6510* a_services, std::uint32_t a_index, const char* a_path)
{
    if (a_services) {
        WideText13d6510 result(a_services->Slot01(a_index)->address.Get());
        result.AppendMultibyte(a_path);
        return result;
    }
    return WideText13d6510(a_path);
}
