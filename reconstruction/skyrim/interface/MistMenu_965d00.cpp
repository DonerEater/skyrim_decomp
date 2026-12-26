// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x965d00 MistMenu::Function965d00
// Adapted bodies: none
#include "MistMenu_965d00.h"

constexpr float kDegreesToRadians = 0.0174532924f;
// guess: the first priority of the loader, for the animations of the model.
constexpr IO_TASK_PRIORITY kAnimationLoadPriority = static_cast<IO_TASK_PRIORITY>(0);

// Places the loaded mist model as the settings say, starts loading its animations, puts it under a new scene node and
// adds that node to the menu scene; then, unless the flag is set, prepares the load screen without a model name.
void MistMenu::Function965d00()
{
    NiQuaternion rotation;
    Functionef9110(&rotation, 0.0f, 0.0f, g_mistModelAngleSetting20bb470.settingValue.f * kDegreesToRadians);
    rotation.ToRotation(mistModelDBHandle._entry->data->local.rotate);

    const NiPoint3 position(g_mistModelXSetting20bb428.settingValue.f, g_mistModelYSetting20bb440.settingValue.f, g_mistModelZSetting20bb458.settingValue.f);
    NiAVObject* model = mistModelDBHandle._entry->data.get();
    model->local.translate = position;
    CreateBackgroundSimpleManager(0, model, kAnimationLoadPriority);

    mistModel = new NiNode(0);
    mistModel->AttachChild(mistModelDBHandle._entry->data, true);
    NiUpdateData updateData = { 0.0f, 0 };
    mistModel->Update(updateData);
    g_uiSceneManager3230a00->AttachChild(mistModel);

    if (!unk138) {
        InitLoadScreen3D(g_emptyString);
    }
}
