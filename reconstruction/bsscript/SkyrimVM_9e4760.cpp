// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e4760 SkyrimVM::SaveGame
// CI hash: 0x9e4760 ?SaveGame@SkyrimVM@@QEAA_NPEAVBSStorage@@_N@Z
// Adapted bodies: none
#include "SkyrimVM_9e4760.h"

// g_text_19925a0: GUESS(low) STANDIN
extern const char g_text_19925a0[];
// g_text_19925c0: GUESS(low) STANDIN
extern const char g_text_19925c0[];

// Saves the script VM's state: posts a progress message, writes the handle table and the save version, then
// each queue and registration section under its lock. Stops at the first failed section; in measure-only mode
// the same writes measure the save size.
bool SkyrimVM::SaveGame(BSStorage* a_storage, bool a_measureOnly)
{
    constexpr auto kSaveVersion = 5u;
    constexpr auto kScriptMemoryContext = 20u;
    if (a_measureOnly) {
        logger.PostMessage(g_text_19925a0, 0);
    } else {
        logger.PostMessage(g_text_19925c0, 0);
    }

    SaveFileHandleReaderWriter handles;
    const bool savedVM = saveLoadInterface->Save(a_storage, &handles, a_measureOnly);
    AutoMemContext context(kScriptMemoryContext);
    if (!savedVM || SaveVersion(a_storage, kSaveVersion) != 0 ||
        !SaveScheduledEvents(&handles, a_storage)) {
        return false;
    }

    bool saved;
    {
        BSSpinLockGuard guard(userLogMapLock);
        std::uint32_t count = userLogMap.Size();
        int error;
        a_storage->WriteCount(count, error);
        saved = error == 0;
        if (error == 0) {
            SaveMapState state{ true, a_storage };
            userLogMap.SaveEntries(state);
            saved = state.saved;
        }
    }
    if (!saved) {
        return false;
    }

    {
        BSSpinLockGuard guard(renderSafeQueueLock);
        saved = SaveDeferredQueue(a_storage, renderSafeQueueToReadFrom) &&
                SaveDeferredQueue(a_storage, renderSafeQueueToWriteTo);
    }
    {
        BSSpinLockGuard guard(postRenderQueueLock);
        saved = saved && SaveDeferredQueue(a_storage, postRenderQueueToReadFrom) &&
                SaveDeferredQueue(a_storage, postRenderQueueToWriteTo);
    }
    if (!saved) {
        return false;
    }

    {
        BSSpinLockGuard guard(queuedLOSEventCheckLock);
        std::uint32_t count = queuedLOSEventChecks.count;
        int error;
        a_storage->WriteCount(count, error);
        saved = error == 0;
        if (error == 0) {
            SaveHandleState state{ true, a_storage, &handles };
            queuedLOSEventChecks.SaveEntries(state);
            saved = state.saved;
        }
    }
    if (!saved || !SaveSleepRegistrations(&handles, a_storage) || !SaveStatsRegistrations(&handles, a_storage)) {
        return false;
    }

    {
        BSSpinLockGuard guard(InventoryEventFilterMapLock);
        auto& filters = InventoryEventFilterMap;
        std::uint32_t count = InventoryEventFilterMap.capacity - InventoryEventFilterMap.freeCount;
        int error;
        a_storage->WriteCount(count, error);
        saved = error == 0;
        if (error == 0) {
            SaveHandleState state{ true, a_storage, &handles };
            filters.SaveEntries(state);
            saved = state.saved;
        }
    }

    return saved && SaveAdditionalState(a_storage) &&
           g_savedHandles->Save(&handles, a_storage) &&
           g_savedSectionB->Save(a_storage) &&
           g_savedSectionC->Save(a_storage) &&
           g_savedSectionD->Save(a_storage);
}
