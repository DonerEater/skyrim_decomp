// Source exposure: mixed (BSUserContent_584ba0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5ae4b0 Owner5ae4b0::OnContent
// CI hash: 0x5ae4b0 ?OnContent@Owner5ae4b0@@QEAAXAEBHAEB_KAEBVBSUserContent@BSPlatform@@@Z
// Adapted bodies: none
#include "Owner5ae4b0_5ae4b0.h"

// Registers a copy of the content that a successful request brought. The last of the requests frees the counter and
// reports that all are finished.
void Owner5ae4b0::OnContent(const std::int32_t& a_result, const std::uint64_t&, const BSUserContent& a_content)
{
    HandleContent(a_result, a_content);
}
