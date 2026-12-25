// Source exposure: mixed (pinned image listing and CrashLogger PDB names; 2013 map names and CommonLibSSE-NG@b93280e declarations; sibling symbol-file names).
// Code origin: original reconstruction using the pinned image and labelled names.
// 0x9e5840 SkyrimVM::LoadSavedState
// CI hash: 0x9e5840 ?LoadSavedState@SkyrimVM@@QEAA_NAEAVBSStorage@@PEA_N@Z
// Adapted bodies: none in this file; the header's BSSpinLock::Unlock is an adapted body (see the header).
#include "SkyrimVM_9e5840.h"

namespace
{
    constexpr std::uint32_t ScriptRegistryContext = 20;
}

// Reads one saved handle set under its lock: a count, then that many handles, each added to the set and
// retained. Stops at the first failed read. Instantiated twice by LoadSavedState.
template <BSSpinLock SkyrimVM::* Lock, HandleSet SkyrimVM::* Section>
inline bool SkyrimVM::ReadHandleSet(BSStorage& stream, HandleReader& reader)
{
    BSSpinLockGuard lock(this->*Lock);
    std::uint32_t count = 0;
    bool loaded = stream.Read(count) == BSStorage::ErrorCode::Success;
    auto handle = handlePolicy.EmptyHandle();
    for (std::uint32_t index = 0; index < count; ++index) {
        if (!loaded) {
            break;
        }
        loaded = reader.ReadHandle(stream, handle);
        if (loaded) {
            (this->*Section).AddElement(handle);
            handlePolicy.RetainHandle(handle);
        }
    }
    return loaded;
}

// Loads the script VM's saved state: the handle table, the version word, then each saved section in
// order. Sets *rejected when loading failed or the save is marked invalid; returns true only when the
// whole state loaded and the save carried script state.
bool SkyrimVM::LoadSavedState(BSStorage& stream, bool* rejected)
{
    logger.Log(gLoadingScriptState, 0);
    objectBindPolicy.Clear();

    HandleReader handles;
    bool hasScriptState = true;
    bool invalidSave = false;
    bool ok = saveLoadInterface->Load(stream, handles, hasScriptState, invalidSave);
    AutoMemContext context(ScriptRegistryContext);

    constexpr std::uint16_t maxVersion = 5;
    constexpr std::uint16_t invalidVersion = 0xFFFF;
    std::uint16_t version = 0;
    ok = ok && stream.Read(version) == BSStorage::ErrorCode::Success;

    invalidSave = invalidSave || version == invalidVersion;
    if (invalidSave) {
        logger.Log(gInvalidScriptSave, 2);
    } else {
        if (version > maxVersion) {
            char message[512];
            sprintf_s(message, sizeof(message), gUnsupportedScriptVersion,
                static_cast<unsigned>(maxVersion), static_cast<unsigned>(version));
            logger.Log(message, 2);
            ok = false;
        } else if (ok) {
            if (ReadWaitCalls(handles, stream) && ReadUpdateEvents(stream, hasScriptState)) {
                {
                    BSSpinLockGuard lock(firstQueueLock);
                    ok = ReadCallQueue(stream, version, firstReadQueue) &&
                        ReadCallQueue(stream, version, firstWriteQueue);
                }
                {
                    BSSpinLockGuard lock(secondQueueLock);
                    ok = ok && ReadCallQueue(stream, version, secondReadQueue) &&
                        ReadCallQueue(stream, version, secondWriteQueue);
                }
                ok = ok && ReadRegistrationState(handles, stream) &&
                    ReadHandleSet<&SkyrimVM::firstRegistrationLock, &SkyrimVM::firstRegistrations>(stream, handles);
            } else {
                ok = false;
            }
            if (version >= 4) {
                ok = ok &&
                    ReadHandleSet<&SkyrimVM::secondRegistrationLock, &SkyrimVM::secondRegistrations>(stream, handles);
            }
            if (version >= 5) {
                ok = ok && ReadVersionFiveState(handles, stream);
            }
            ok = ok && BeginReadingRegistrations(stream) &&
                gFragmentStateReader->Load(handles, stream, hasScriptState) &&
                gFirstRegistrationReader->Load(stream) && gSecondRegistrationReader->Load(stream) &&
                gThirdRegistrationReader->Load(stream);
        }
    }

    *rejected = !ok || invalidSave;
    return ok && hasScriptState;
}
