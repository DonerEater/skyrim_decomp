// Source exposure: mixed (pinned image listing, linker map, CrashLogger PDB and community declarations; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e5540 SkyrimVM::SaveStatsRegistrations
// CI hash: 0x9e5540 ?SaveStatsRegistrations@SkyrimVM@@QEAA_NPEAVSaveFileHandleReaderWriter@@PEAVBSStorage@@@Z
// Adapted bodies: none
#include "SkyrimVM_9e5540.h"

namespace
{
    class TrackedStatsEventSaveFunctor
    {
    public:
        TrackedStatsEventSaveFunctor(BSStorage& a_storage, const BSScript::IHandleReaderWriter& a_handles)
            : success(true), storage(a_storage), handles(a_handles)
        {}

        bool QSuccess() const { return success; }

        BSContainer::ForEachResult operator()(VMHandle a_handle)
        {
            success = handles.WriteHandle(storage, a_handle);
            return success ? BSContainer::Continue : BSContainer::Stop;
        }

    private:
        bool success;
        BSStorage& storage;
        const BSScript::IHandleReaderWriter& handles;
    };
}

// Save the tracked stats event registrations.
bool SkyrimVM::SaveStatsRegistrations(SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage)
{
    BSSpinLockGuard guard(registeredStatsEventsLock);
    std::uint32_t count = registeredStatsEvents.QSize();
    int error;
    a_storage->WriteCount(count, error);
    bool saved = error == 0;
    if (error == 0) {
        TrackedStatsEventSaveFunctor saveEvent(*a_storage, *a_handles);
        registeredStatsEvents.ForEach(saveEvent);
        saved = saveEvent.QSuccess();
    }
    return saved;
}
