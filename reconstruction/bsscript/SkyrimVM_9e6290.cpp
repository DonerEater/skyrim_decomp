// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout; CommonLibSSE-NG declarations and lock release).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e6290 SkyrimVM::LoadPersistentScriptNames
// CI hash: 0x9e6290 ?LoadPersistentScriptNames@SkyrimVM@@QEAA_NPEAVLoadStorage@@AEA_N@Z
// Adapted bodies: none
#include "SkyrimVM_9e6290.h"

// guess: loads a counted list of saved names under a lock and passes each to a restore step; a_resolvedAll is
// cleared when any restore fails. What the names select is not established.
bool SkyrimVM::LoadPersistentScriptNames(LoadStorage* a_storage, bool& a_resolvedAll)
{
    SpinLockGuard guard(persistentNamesLock);
    std::uint32_t count = 0;
    bool ok = a_storage->ReadWord(count) == 0;
    RetainedScriptName name(EmptyScriptName());

    for (std::uint32_t i = 0; i < count; ++i) {
        if (!ok) {
            break;
        }
        int error;
        {
            ScriptName restored{};
            std::uint32_t length = 0;
            error = a_storage->ReadWord(length);
            if (length == UINT32_MAX) {
                error = 1;
            } else if (error == 0) {
                if (length != 0) {
                    const auto bufferSize = length + 1;
                    ScratchText text(bufferSize, 8);
                    auto* const bytes = text.data;
                    error = a_storage->Read(length, bytes);
                    bytes[length] = 0;
                    restored = ScriptName(bytes);
                } else {
                    restored = EmptyScriptName();
                }
            }

            const RetainedScriptName copy(restored);
            name = copy;
        }
        ok = error == 0;
        if (ok) {
            a_resolvedAll = RestorePersistentScript(name) && a_resolvedAll;
        }
    }
    return ok;
}
