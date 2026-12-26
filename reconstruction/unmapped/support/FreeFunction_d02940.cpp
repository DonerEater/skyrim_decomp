// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd02940 Functiond02940
// Adapted bodies: none.
#include "FreeFunction_d02940.h"

// Writes the gamer profile buffer through the save-data system utility when the system utility is ready.
void Functiond02940(ProfileOwner_d02940* a_self, const void* a_data, std::uint32_t a_size)
{
    if (SystemUtil_d02940::GetSingleton()->IsReady()) {
        {
            ProfileEvent_d02940 event;
            event.Init(1u, 2u, 4u);
            a_self->profile08.Send(&event);
        }

        SaveFilePtr_d02940 file = SaveUtil_d02940::GetSingleton()->OpenFile(g_saveName20ccd30, 1u);
        // NOTE: original assumes OpenFile returns a non-null stream; CommitFile may release it before destruction.
        file.ptr->PrepareWrite(a_size);
        file.ptr->Write(a_data, a_size);

        SaveRequest_d02940 request;
        request.Init(1u, 3u, 2u);
        SystemUtil_d02940::GetSingleton();
        SaveUtil_d02940::GetSingleton()->CommitFile(&file, &request, 0u, nullptr);
    }
}
