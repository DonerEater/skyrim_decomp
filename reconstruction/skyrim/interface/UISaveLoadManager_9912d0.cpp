// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9912d0 UISaveLoadManager_9912d0::Function9912d0
// Adapted bodies: none.
#include "UISaveLoadManager_9912d0.h"

// Queues a message for the save picked by index, counted from the newest; shows a notice when
// the save is missing or unusable.
void UISaveLoadManager_9912d0::Function9912d0(const Params9912d0& params)
{
    const std::uint32_t index = static_cast<std::uint32_t>(params.args[0].number);
    if (index < g_saveLoadManager_3223e60->GetSaves_6239f0()->size) {
        SaveEntry9912d0* save =
            g_saveLoadManager_3223e60->GetSaves_6239f0()->data[g_saveLoadManager_3223e60->GetSaves_6239f0()->size - index - 1];
        if (save && !save->IsUnusable_614900()) {
            MessageData9912d0* data = g_factory_3258b70.Create_62e6a0();
            data->kind = 2;
            data->name.Set_eb11e0(g_string_3258b38);
            g_queue_21a05c0->AddMessage_1b47f0(g_names_31e0140->menu, 0, data);
            return;
        }
    }
    ShowMessage_9625f0(g_text_20ac3f8, nullptr, nullptr, 0x19, 10, g_button_20abc78, nullptr);
}
