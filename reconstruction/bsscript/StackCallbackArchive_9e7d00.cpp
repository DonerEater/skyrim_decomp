// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e7d00 StackCallbackArchive::LoadCallbacks
// CI hash: 0x9e7d00 ?LoadCallbacks@StackCallbackArchive@@QEAA_NAEAVVMStorage@@GAEAVCallbackReceiver@@@Z
// Adapted bodies: none
#include "StackCallbackArchive_9e7d00.h"

#include <intrin.h>

// Loads a count and then that many callbacks, handing each to the receiver; stops at the first failed load.
bool StackCallbackArchive::LoadCallbacks(VMStorage& a_storage, std::uint16_t a_version, CallbackReceiver& a_receiver)
{
    std::uint32_t count = 0;
    std::uint32_t rawCount;
    const auto status = a_storage.Read(sizeof(rawCount), &rawCount);
    if (status == 0) {
        count = rawCount;
        if (a_storage.swapEndian) {
            BSStorageWord::SwapBytes(count);
        }
    }

    bool success = status == 0;
    CallbackPtr callback;
    for (std::uint32_t i = 0; i < count; ++i) {
        if (!success) {
            break;
        }
        success = LoadCallback(a_storage, a_version, callback);
        if (success) {
            a_receiver.Add(callback);
        }
    }
    return success;
}
