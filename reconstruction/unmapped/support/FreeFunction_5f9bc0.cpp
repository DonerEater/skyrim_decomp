// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5f9bc0 Function5f9bc0
#include "FreeFunction_5f9bc0.h"

// Creates a shared item from a_info and a_param, copies metadata, and registers it on a_self.
void Function5f9bc0(
    Owner_5f9bc0*                 a_self,
    std::uint32_t                 a_id,
    const Info_5f9bc0*            a_info,
    std::shared_ptr<Param_5f9bc0> a_param,
    std::uint64_t                 a_arg5)
{
    const char* const            name = a_info->name08.CStr();
    std::shared_ptr<Item_5f9bc0> item = MakeItem_5fb510(*a_info, name, a_id, a_param, a_arg5);
    item->meta20 = a_info->meta18;
    a_self->container48.Add(item);
}
