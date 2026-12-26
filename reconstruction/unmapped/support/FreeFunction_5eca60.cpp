// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5eca60 Function5eca60
// CI hash: 0x5eca60 ?Function5eca60@@YAXPEAUOwner_5eca60@@PEAUSaveBuf_5eca60@@@Z
#include "FreeFunction_5eca60.h"

// Serializes the linked list items, the selected node index, and four form pointers to a_buf.
void Function5eca60(Owner_5eca60* a_self, SaveBuf_5eca60* a_buf)
{
    std::uint32_t       count = 0;
    const std::uint32_t savedPos = ReserveCount_5eca60(a_buf);
    Node_5eca60* const  head = &a_self->list08;
    for (Node_5eca60* cur = head; cur != nullptr; cur = cur->next08) {
        if (cur->item00 != nullptr) {
            SaveItem_5eca60(cur->item00, a_buf);
            ++count;
        }
    }
    WriteCount_5eca60(a_buf, count, savedPos);

    std::int16_t idx;
    if (a_self->selected18 != nullptr) {
        idx = 0;
        for (Node_5eca60* cur = head;; cur = cur->next08) {
            if (cur == nullptr || (cur->next08 == nullptr && cur->item00 == nullptr)) {
                idx = 0;
                break;
            }
            if (a_self->selected18->item00 == cur->item00) {
                break;
            }
            ++idx;
        }
    } else {
        idx = -1;
    }
    std::int16_t selectedIndex = idx;
    SaveDataEndian_5eca60(a_buf, &selectedIndex, sizeof(selectedIndex), sizeof(selectedIndex), 0);
    SaveForm_5eca60(a_buf, a_self->form20, 0);
    SaveForm_5eca60(a_buf, a_self->form28, 0);
    SaveForm_5eca60(a_buf, a_self->form30, 0);
    SaveForm_5eca60(a_buf, a_self->form38, 0);
}
