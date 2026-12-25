// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e4c90 SkyrimVM::SaveScheduledEvents
// CI hash: 0x9e4c90 ?SaveScheduledEvents@SkyrimVM@@QEAA_NPEAVSaveFileHandleReaderWriter@@PEAVBSStorage@@@Z
// Adapted bodies: none
#include "SkyrimVM_9e4c90.h"

// Saves the queued wait calls (real, menu-mode and game time) and the queued update events, each list as a
// count followed by its entries relative to the current time of its clock.
bool SkyrimVM::SaveScheduledEvents(SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage)
{
    const auto now = GetCurrentVMTime();
    const auto menuNow = GetCurrentVMMenuModeTime();
    const auto gameNow = GetCurrentVMGameTime();
    constexpr std::uint32_t kMillisecondsPerDay = 86400000;

    bool saved;
    {
        BSSpinLockGuard guard(queuedWaitEventLock);

        std::uint32_t count = queuedWaitCalls.count;
        int error;
        a_storage->WriteCount(count, error);
        saved = error == 0;
        if (error == 0) {
            SaveWaitState state{ a_storage, now, kMillisecondsPerDay, impl };
            queuedWaitCalls.SaveEntries(state);
            saved = state.saved;
        }

        if (saved && a_storage->WriteUnsigned(queuedWaitMenuModeCalls.count) == 0) {
            SaveWaitState menuState{ a_storage, menuNow, kMillisecondsPerDay, impl };
            queuedWaitMenuModeCalls.SaveEntries(menuState);
            if (menuState.saved && a_storage->WriteUnsigned(queuedWaitGameCalls.count) == 0) {
                SaveWaitState gameState{ a_storage, gameNow, 0, impl };
                queuedWaitGameCalls.SaveEntries(gameState);
                saved = gameState.saved;
            } else {
                saved = false;
            }
        } else {
            saved = false;
        }
    }

    if (saved) {
        bool updatesSaved;
        BSSpinLockGuard guard(queuedOnUpdateEventLock);
        const int error = a_storage->WriteUnsigned(queuedOnUpdateEvents.count);
        updatesSaved = error == 0;
        if (error == 0) {
            SaveUpdateState state{ a_storage, now, kMillisecondsPerDay, a_handles, impl };
            if (queuedOnUpdateEvents.count != 0) {
                auto* entry = queuedOnUpdateEvents.entries;
                auto* const end = entry + queuedOnUpdateEvents.count;
                while (entry != end && state.SaveEntry(*entry) == 1) {
                    ++entry;
                }
            }
            updatesSaved = state.saved;
        }

        if (updatesSaved) {
            const int error = a_storage->WriteUnsigned(queuedOnUpdateGameEvents.count);
            updatesSaved = error == 0;
            if (error == 0) {
                SaveUpdateState state{ a_storage, gameNow, 0, a_handles, impl };
                if (queuedOnUpdateGameEvents.count != 0) {
                    auto* entry = queuedOnUpdateGameEvents.entries;
                    auto* const end = entry + queuedOnUpdateGameEvents.count;
                    while (entry != end && state.SaveEntry(*entry) == 1) {
                        ++entry;
                    }
                }
                updatesSaved = state.saved;
            }
        }
        saved = updatesSaved;
    }
    return saved;
}
