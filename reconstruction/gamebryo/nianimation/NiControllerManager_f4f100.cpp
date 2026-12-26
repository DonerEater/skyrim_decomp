// Source exposure: mixed (community headers; symbol files; CrashLogger PDB names; the pinned image listing; the image's run-time type information; names from the 2013 linker map and the FO4 symbol files; and through bscore/MemoryManager.h, gamebryo/nimain/NiNode_ee1330.h, labelled there; and through bscore/AutoMemContext.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from pull request 1865 of this repository by TaylorTurnerIT (commit 5af8de9cec, closed unmerged; submitted under CC0-1.0) and finished here.
// Adapted bodies: NiControllerManager::{CreateClone, CopyMembers, AddSequencesFromFile, Functionf50b90, Functionf50db0, Functionf50fd0, Functionf511b0, Functionf51390, Functionf51900, Functionf51a60, Functionf52020, Functionf52200}, taken over from pull request 1865 and finished; none of them is from a sibling or community source.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf4f100 NiControllerManager::CreateClone
// CI hash: 0xf4f100 ?CreateClone@NiControllerManager@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0xf50050 NiControllerManager::AddSequencesFromFile
// CI hash: 0xf50050 ?AddSequencesFromFile@NiControllerManager@@QEAA_NPEBD@Z
// 0xf50b90 NiControllerManager::Functionf50b90
// CI hash: 0xf50b90 ?Functionf50b90@NiControllerManager@@QEAA_NAEBVBSFixedString@@0M0HMM0@Z
// 0xf50db0 NiControllerManager::Functionf50db0
// CI hash: 0xf50db0 ?Functionf50db0@NiControllerManager@@QEAA_NAEBVBSFixedString@@0MMHMM0@Z
// 0xf50fd0 NiControllerManager::Functionf50fd0
// CI hash: 0xf50fd0 ?Functionf50fd0@NiControllerManager@@QEAA_NAEBVBSFixedString@@0M@Z
// 0xf511b0 NiControllerManager::Functionf511b0
// CI hash: 0xf511b0 ?Functionf511b0@NiControllerManager@@QEAA_NAEBVBSFixedString@@0MHMM@Z
// 0xf51390 NiControllerManager::Functionf51390
// CI hash: 0xf51390 ?Functionf51390@NiControllerManager@@QEAA_NAEBVBSFixedString@@0M@Z
// 0xf51900 NiControllerManager::Functionf51900
// CI hash: 0xf51900 ?Functionf51900@NiControllerManager@@QEAA_NAEBVBSFixedString@@0MH0@Z
// 0xf51a60 NiControllerManager::Functionf51a60
// CI hash: 0xf51a60 ?Functionf51a60@NiControllerManager@@QEAA_NAEBVBSFixedString@@MMH0@Z
// 0xf52020 NiControllerManager::Functionf52020
// CI hash: 0xf52020 ?Functionf52020@NiControllerManager@@QEAA_NAEBVBSFixedString@@0M@Z
// 0xf52200 NiControllerManager::Functionf52200
// CI hash: 0xf52200 ?Functionf52200@NiControllerManager@@QEAA_NAEBVBSFixedString@@0M@Z
#include "NiControllerManager_f4f100.h"

#include "bscore/AutoMemContext.h"

// Allocates and constructs a cloned NiControllerManager and copies members from this instance.
NiObject* NiControllerManager::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext memContext(kManagerMemoryContext);
    NiControllerManager* const clone = new NiControllerManager();
    CopyMembers(clone, a_cloning);
    return clone;
}

// Loads every sequence of a file, gives each one without an accumulation root the target's name, and adds them; once an add fails, no further one is added.
bool NiControllerManager::AddSequencesFromFile(const char* a_fileName)
{
    NiTObjectArray<NiPointer<NiControllerSequence>> sequences(0, 1);
    if (!NiControllerSequence::CreateObjects(a_fileName, sequences)) {
        return false;
    }

    bool result = true;
    sequenceArray.SetSize(sequenceArray.GetSize() + sequences.GetSize());
    for (std::uint32_t i = 0; i < sequences.GetSize(); ++i) {
        NiControllerSequence* const sequence = sequences.GetAt(i);
        if (sequence) {
            if (sequence->accumRootName.empty()) {
                sequence->accumRootName = target->name;
            }
            result = result && AddSequence(sequence, kEmptyFixedString, true);
        }
    }
    sequences.RemoveAll();
    return result;
}

// Looks up source, destination, and optional time-sync sequences by name and blends them.
bool NiControllerManager::Functionf50b90(const BSFixedString& a_sourceName,
    const BSFixedString& a_destName, float a_duration, const BSFixedString& a_destTextKey,
    std::int32_t a_priority, float a_weight1, float a_weight2,
    const BSFixedString& a_timeSyncSeqName)
{
    NiControllerSequence* source = nullptr;
    NiControllerSequence* dest = nullptr;
    if (stringMap.table.GetAt(a_sourceName, source) &&
        stringMap.table.GetAt(a_destName, dest)) {
        NiControllerSequence* timeSyncSeq = nullptr;
        if (a_timeSyncSeqName._data) {
            if (!stringMap.GetAt(a_timeSyncSeqName, timeSyncSeq)) {
                return false;
            }
        }

        const char* const destTextKey = a_destTextKey._data;
        return source->Functionf57fc0(dest, a_duration, destTextKey, a_priority, a_weight1,
            a_weight2, timeSyncSeq);
    }
    return false;
}

// Looks up sequences by name and blends them from a specified destination frame.
bool NiControllerManager::Functionf50db0(const BSFixedString& a_sourceName,
    const BSFixedString& a_destName, float a_duration, float a_destFrame, std::int32_t a_priority,
    float a_weight1, float a_weight2, const BSFixedString& a_timeSyncSeqName)
{
    NiControllerSequence* source = nullptr;
    NiControllerSequence* dest = nullptr;
    if (stringMap.table.GetAt(a_sourceName, source) &&
        stringMap.table.GetAt(a_destName, dest)) {
        NiControllerSequence* timeSyncSeq = nullptr;
        if (a_timeSyncSeqName._data) {
            if (!stringMap.GetAt(a_timeSyncSeqName, timeSyncSeq)) {
                return false;
            }
        }

        return source->Functionf581b0(dest, a_duration, a_destFrame, a_priority, a_weight1,
            a_weight2, timeSyncSeq);
    }
    return false;
}

// Looks up source and destination sequences by name and deactivates both with transition.
bool NiControllerManager::Functionf50fd0(
    const BSFixedString& a_sourceName, const BSFixedString& a_destName, float a_duration)
{
    NiControllerSequence* source = nullptr;
    NiControllerSequence* dest = nullptr;
    if (stringMap.table.GetAt(a_sourceName, source) &&
        stringMap.table.GetAt(a_destName, dest)) {
        source->Deactivate(a_duration, true);
        dest->Deactivate(a_duration, true);
        return true;
    }
    return false;
}

// Looks up source and destination sequences by name and passes the destination to the source's function at 0xf58370.
bool NiControllerManager::Functionf511b0(const BSFixedString& a_sourceName,
    const BSFixedString& a_destName, float a_duration, std::int32_t a_priority,
    float a_weight1, float a_weight2)
{
    NiControllerSequence* source = nullptr;
    NiControllerSequence* dest = nullptr;
    if (stringMap.table.GetAt(a_sourceName, source) &&
        stringMap.table.GetAt(a_destName, dest)) {
        return source->Functionf58370(dest, a_duration, a_priority, a_weight1, a_weight2);
    }
    return false;
}

// Looks up source and destination sequences by name and deactivates both with transition.
bool NiControllerManager::Functionf51390(
    const BSFixedString& a_sourceName, const BSFixedString& a_destName, float a_duration)
{
    NiControllerSequence* source = nullptr;
    NiControllerSequence* dest = nullptr;
    if (stringMap.table.GetAt(a_sourceName, source) &&
        stringMap.table.GetAt(a_destName, dest)) {
        source->Deactivate(a_duration, true);
        dest->Deactivate(a_duration, true);
        return true;
    }
    return false;
}

// Looks up a_name and an optional time-sync sequence by name, passes both to Functionf52bc0 and
// blends the named sequence with the one that returns.
bool NiControllerManager::Functionf51900(const BSFixedString& a_name,
    const BSFixedString& a_destTextKey, float a_duration, std::int32_t a_priority,
    const BSFixedString& a_timeSyncSeqName)
{
    NiControllerSequence* sequence = nullptr;
    if (stringMap.table.GetAt(a_name, sequence)) {
        NiControllerSequence* timeSyncSeq = nullptr;
        if (a_timeSyncSeqName._data) {
            if (!stringMap.GetAt(a_timeSyncSeqName, timeSyncSeq)) {
                return false;
            }
        }

        NiControllerSequence* const temp = Functionf52bc0(sequence, timeSyncSeq);
        return temp->Functionf57fc0(sequence, a_duration, a_destTextKey._data, a_priority, 1.0f,
            1.0f, nullptr);
    }
    return false;
}

// Looks up a_name and an optional time-sync sequence by name, then blends from a pose at a_destFrame.
// A sequence that is not inactive is left alone and the result is false.
bool NiControllerManager::Functionf51a60(const BSFixedString& a_name, float a_destFrame,
    float a_duration, std::int32_t a_priority, const BSFixedString& a_timeSyncSeqName)
{
    NiControllerSequence* sequence = nullptr;
    if (stringMap.table.GetAt(a_name, sequence)) {
        NiControllerSequence* timeSyncSeq = nullptr;
        if (a_timeSyncSeqName._data) {
            if (!stringMap.GetAt(a_timeSyncSeqName, timeSyncSeq)) {
                return false;
            }
        }

        if (sequence->state != NiControllerSequence::AnimState::kInactive) {
            return false;
        }

        NiControllerSequence* const temp = Functionf52bc0(sequence, timeSyncSeq);
        return temp->Functionf581b0(sequence, a_duration, a_destFrame, a_priority, 1.0f, 1.0f,
            nullptr);
    }
    return false;
}

// Looks up two sequences by name and sets their weights to a_weight and its complement, clamped at zero.
bool NiControllerManager::Functionf52020(const BSFixedString& a_firstName,
    const BSFixedString& a_secondName, float a_weight)
{
    NiControllerSequence* first = nullptr;
    NiControllerSequence* second = nullptr;
    if (stringMap.table.GetAt(a_firstName, first) && stringMap.table.GetAt(a_secondName, second)) {
        // NOTE: original stores each weight in its sequence first and then clamps the stored value.
        first->blendWeight = a_weight;
        if (!(first->blendWeight >= 0.0f)) {
            first->blendWeight = 0.0f;
        }
        second->blendWeight = 1.0f - a_weight;
        if (!(second->blendWeight >= 0.0f)) {
            second->blendWeight = 0.0f;
        }
        return true;
    }
    return false;
}

// Looks up source and destination sequences by name and deactivates both without transition.
bool NiControllerManager::Functionf52200(
    const BSFixedString& a_sourceName, const BSFixedString& a_destName, float a_duration)
{
    NiControllerSequence* source = nullptr;
    NiControllerSequence* dest = nullptr;
    if (stringMap.table.GetAt(a_sourceName, source) &&
        stringMap.table.GetAt(a_destName, dest)) {
        source->Deactivate(a_duration, false);
        dest->Deactivate(a_duration, false);
        return true;
    }
    return false;
}
