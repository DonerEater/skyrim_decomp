// Near miss: 57.53% | register-schedule
// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x25c640 BGSApparatus::Load
#include "include/25c640/BGSApparatus_25c640.h"

// Reads the apparatus subrecords: editor ID, scripts, bounds, name, model and texture swaps,
// icons, destruction data, pick-up and put-down sounds, value and weight data, quality and description.
bool BGSApparatus::Load(TESFile* a_mod)
{
    PrepareLoad(*a_mod);
    SetInitialized(false);

    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
        switch (chunkID) {
        case 0x44494445:  // 'EDID'
        {
            AutoMemContext context(0x65);
            AutoScrapBuffer buffer(a_mod->actualChunkSize, 8);
            void* editorID = buffer.QPtr();
            a_mod->ReadData(editorID, 0x200);
            SetFormEditorID(static_cast<const char*>(editorID));
            break;
        }
        case 0x44414D56:  // 'VMAD'
            LoadScriptData(a_mod);
            break;
        case 0x444E424F:  // 'OBND'
            LoadObjectBound(a_mod);
            break;
        case 0x4C4C5546:  // 'FULL'
            TESFullName::LoadFullNameChunk(this, a_mod);
            break;
        case 0x4C444F4D:  // 'MODL'
        case 0x54444F4D:  // 'MODT'
        case 0x44534F4D:  // 'MOSD'
        case 0x44444F4D:  // 'MODD'
            static_cast<TESModel*>(this)->LoadModelChunk(a_mod);
            break;
        case 0x53444F4D:  // 'MODS'
        {
            std::uint32_t size = a_mod->actualChunkSize;
            AutoScrapBuffer buffer(size, 8);
            void* data = buffer.QPtr();
            a_mod->ReadData(data, size);
            static_cast<TESModelTextureSwap*>(this)->LoadTextureSwaps(data, size, a_mod->chunkVersion);
            break;
        }
        case 0x4E4F4349:  // 'ICON'
            static_cast<TESIcon*>(this)->LoadIconChunk(a_mod);
            break;
        case 0x4F43494D:  // 'MICO'
            static_cast<BGSMessageIcon*>(this)->LoadMessageIconChunk(a_mod);
            break;
        case 0x54534544:  // 'DEST'
        case 0x44545344:  // 'DSTD'
            static_cast<BGSDestructibleObjectForm*>(this)->LoadDestructibleChunk(a_mod);
            break;
        case 0x4D414E59:  // 'YNAM'
        {
            std::uint32_t soundID = 0;
            a_mod->ReadData(&soundID, 4);
            if (a_mod->isBigEndian) {
                soundID = _byteswap_ulong(soundID);  // _byteswap_ulong: the file stores big-endian values
            }
            pickupSound = reinterpret_cast<BGSSoundDescriptorForm*>(static_cast<std::uintptr_t>(soundID));
            break;
        }
        case 0x4D414E5A:  // 'ZNAM'
        {
            std::uint32_t soundID = 0;
            a_mod->ReadData(&soundID, 4);
            if (a_mod->isBigEndian) {
                soundID = _byteswap_ulong(soundID);  // _byteswap_ulong: same big-endian conversion as above
            }
            putdownSound = reinterpret_cast<BGSSoundDescriptorForm*>(static_cast<std::uintptr_t>(soundID));
            break;
        }
        case 0x41544144:  // 'DATA'
            ReadObjectData(a_mod, nullptr, 0);
            break;
        case 0x4C415551:  // 'QUAL'
        {
            std::uint32_t value = 0;
            a_mod->ReadData(&value, 4);
            if (a_mod->isBigEndian) {
                value = _byteswap_ulong(value);  // _byteswap_ulong: same big-endian conversion as above
            }
            quality = static_cast<Quality>(value);
            break;
        }
        case 0x43534544:  // 'DESC'
            static_cast<TESDescription*>(this)->LoadDescriptionChunk(a_mod);
            break;
        default:
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
