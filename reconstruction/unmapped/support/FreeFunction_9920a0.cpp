// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9920a0 PlaySound
// CI hash: 0x9920a0 ?PlaySound@@YAXPEBD@Z
// Adapted bodies: none
#include "FreeFunction_9920a0.h"

// Plays the sound with the given name through the output of the menus. A name without a sound descriptor may still
// belong to a sound form, which the sound player takes.
void PlaySound(const char* a_name)
{
    DescriptorForm9920a0* descriptor = FindDescriptor559a70(a_name);
    if (descriptor) {
        SoundHandle9920a0 handle;
        GetAudioManagercca610()->BuildSoundDataFromDescriptor(handle, descriptor, 0x10);
        handle.SetOutputModel(static_cast<OutputModelForm9920a0*>(GetDefaultObject154440(kMenuOutputModel9920a0)));
        handle.Play();
    } else {
        Form9920a0* form = LookupByEditorID1e5a30(a_name);
        if (form && form->formType == kSoundFormType9920a0) {
            SoundRequest9920a0 request{ static_cast<SoundForm9920a0*>(form), 0 };
            g_soundPlayer31a57a0->Play(request, 0);
        }
    }
}
