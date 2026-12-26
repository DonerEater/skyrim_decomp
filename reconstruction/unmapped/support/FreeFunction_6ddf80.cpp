// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6ddf80 Function6ddf80
// Adapted bodies: none
// Function6ddf80, Context_6ddf80, Target_6ddf80, Item_6ddf80, Slot_6ddf80, Extra_6ddf80, Tag_6ddf80, Data_6ddf80, ApplyFlagged_6ddf80, ApplyDefault_6ddf80, GetTagA_6ddf80, GetTagB_6ddf80, HasTag_6ddf80, Notify_6ddf80, Finish_6ddf80: GUESS(low) STANDIN
#include "FreeFunction_6ddf80.h"

// Applies item and data to target, notifies for matching tagged items of type 0x17, and finishes processing.
void Function6ddf80(Context_6ddf80* context, Target_6ddf80* target, Item_6ddf80* item, Data_6ddf80* data) {
    (void)context;
    if (target == nullptr) {
        return;
    }

    if (data->slot != nullptr && data->slot->value == nullptr) {
        data->slot = nullptr;
    }

    if (data->useFlagged) {
        ApplyFlagged_6ddf80(target, item, data);
    } else {
        ApplyDefault_6ddf80(target, item, data);
    }

    if (item->type == 0x17 && data->extra != nullptr) {
        if (HasTag_6ddf80(data->extra, GetTagA_6ddf80())) {
            Notify_6ddf80(target, 0, item);
        } else if (HasTag_6ddf80(data->extra, GetTagB_6ddf80())) {
            Notify_6ddf80(target, 1, item);
        }
    }

    Finish_6ddf80(target, item);
}
