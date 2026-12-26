// Source exposure: mixed (community headers; CrashLogger PDB names; the contributor-owned pack; the pinned image listing); declarations of bsaudio/BSISoundDescriptor.h, bsaudio/BSISoundOutputModel.h and declarations/TESForm.h, labelled there.
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x992170 BGSSoundDescriptorForm::PlayMenuSound
// CI hash: 0x992170 ?PlayMenuSound@BGSSoundDescriptorForm@@QEAAXXZ
// Adapted bodies: none
#include "BGSSoundDescriptorForm_992170.h"

// Plays this sound as a menu sound through the audio manager.
void BGSSoundDescriptorForm::PlayMenuSound()
{
    // NOTE: original returns at once for a null this, although it is a member function.
    if (!this) {
        return;
    }
    BSSoundHandle sound;
    BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(sound, *this, 0x10);
    // The default object at this place is the output model of the interface, so the form is a BGSSoundOutput.
    BGSSoundOutput* output = static_cast<BGSSoundOutput*>(BGSDefaultObjectManager::GetDefaultObject(BGSDefaultObjectManager::kInterfaceOutputModel));
    sound.SetOutputModel(output);
    sound.Play();
}
