// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6ddf80 Function6ddf80
// Adapted bodies: none
// Function6ddf80, Context_6ddf80, Target_6ddf80, Item_6ddf80, Slot_6ddf80, Extra_6ddf80, Tag_6ddf80, Data_6ddf80, ApplyFlagged_6ddf80, ApplyDefault_6ddf80, GetTagA_6ddf80, GetTagB_6ddf80, HasTag_6ddf80, Notify_6ddf80, Finish_6ddf80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Context_6ddf80 {
    std::uint8_t unk00;
};

struct Target_6ddf80 {
    std::uint8_t unk00;
};

struct Item_6ddf80 {
    std::uint8_t unk00[0x1A];
    std::uint8_t type;
};

struct Slot_6ddf80 {
    std::uint64_t unk00;
    void* value;
};

struct Extra_6ddf80 {
    std::uint8_t unk00;
};

struct Tag_6ddf80 {
    std::uint8_t unk00;
};

struct Data_6ddf80 {
    Slot_6ddf80* slot;
    std::uint64_t unk08;
    Extra_6ddf80* extra;
    std::uint64_t unk18;
    bool useFlagged;
};

void ApplyFlagged_6ddf80(Target_6ddf80* target, Item_6ddf80* item, Data_6ddf80* data);
void ApplyDefault_6ddf80(Target_6ddf80* target, Item_6ddf80* item, Data_6ddf80* data);
Tag_6ddf80* GetTagA_6ddf80();
Tag_6ddf80* GetTagB_6ddf80();
bool HasTag_6ddf80(Extra_6ddf80* extra, Tag_6ddf80* tag);
void Notify_6ddf80(Target_6ddf80* target, std::uint32_t kind, Item_6ddf80* item);
void Finish_6ddf80(Target_6ddf80* target, Item_6ddf80* item);

void Function6ddf80(Context_6ddf80* context, Target_6ddf80* target, Item_6ddf80* item, Data_6ddf80* data);
