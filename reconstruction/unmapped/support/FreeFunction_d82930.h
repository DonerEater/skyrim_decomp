// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through ResourceBinding_d93e90.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in ResourceBinding_d93e90.h
// ResourceBinding, ResourceHandle: GUESS(low) STANDIN; declared in ResourceBinding_d93e90.h
// Functiond82930, BindingOwner_d82930, BoundItem_d82930, SetResourceData_e154d0: GUESS(low) STANDIN
// binding, bindIndex, unk00, a_owner, a_item, a_resource, a_binding, a_index, a_handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/ResourceBinding_d93e90.h"

// Something that owns a table of bound resources; the members before the table are not known.
struct BindingOwner_d82930
{
    std::uint8_t    unk00[0x30];  // 00
    ResourceBinding binding;      // 30
};
static_assert(offsetof(BindingOwner_d82930, binding) == 0x30, "binding offset");

// Something that has a place in that table.
struct BoundItem_d82930
{
    std::uint64_t unk00[2];   // 00
    std::uint32_t bindIndex;  // 10
};
static_assert(offsetof(BoundItem_d82930, bindIndex) == 0x10, "bindIndex offset");

// Stores a copy of the handle in the table, which grows when it is too short.
void SetResourceData_e154d0(ResourceBinding* a_binding, std::uint32_t a_index, const ResourceHandle& a_handle);  // callee at 0xe154d0

bool Functiond82930(BindingOwner_d82930* a_owner, const BoundItem_d82930* a_item, GFxResource* a_resource);  // compared: 0xd82930
