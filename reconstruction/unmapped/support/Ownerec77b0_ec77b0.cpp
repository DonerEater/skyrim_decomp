// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec77b0 Ownerec77b0::Close
// CI hash: 0xec77b0 ?Close@Ownerec77b0@@QEAAXXZ
// Adapted bodies: none
#include "Ownerec77b0_ec77b0.h"

namespace
{
    // Gives the memory of a file back to where the flags say that it came from.
    void FreeFile(File_ec77b0* a_file, std::uint32_t a_flags)
    {
        if (a_flags & Ownerec77b0::kPooled) {
            FreePooled_edba70(a_file);
        } else {
            MemoryManager_ec77b0* manager = MemoryManager_ec77b0::GetSingleton();
            if (a_flags & Ownerec77b0::kScrap) {
                manager->GetThreadScrapHeap(0)->Deallocate(a_file);
            } else {
                manager->Deallocate(a_file, true);
            }
        }
    }
}

// Notes how far the file was read, closes it and gives its memory back to where it came from.
void Ownerec77b0::Close()
{
    if (file) {
        totalRead = file->position - bufferedSize;
        CloseHandle_15aea90(file->handle);
        FreeFile(file, flags);
    }
    file = nullptr;
}
