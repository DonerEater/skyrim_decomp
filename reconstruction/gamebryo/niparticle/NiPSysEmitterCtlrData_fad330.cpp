// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through NiStream_ee3980.h; names from a sibling symbol file through NiAnimationKeyTables_e67e0.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfad330 NiPSysEmitterCtlrData::LoadBinary
// CI hash: 0xfad330 ?LoadBinary@NiPSysEmitterCtlrData@@UEAAXAEAVNiStream@@@Z
// BoolKeyEntry, numBirthRateKeys, type, size, numActiveKeys: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_f_o2.cpp:479
// Adapted bodies: NiPSysEmitterCtlrData::LoadBinary, ReplaceBirthRateAnim, ReplaceEmitterActiveAnim
#include "NiPSysEmitterCtlrData_fad330.h"

// The key tables hold six kinds of interpolation for every kind of value; switches come sixth.
inline std::int32_t BoolKeyEntry(std::int32_t a_type)
{
    return a_type + 5 * static_cast<std::int32_t>(NiAnimationKeyTables_e67e0::NUMKEYTYPES);
}

// Takes over a new set of keys and deletes the old one.
inline void NiPSysEmitterCtlrData::ReplaceBirthRateAnim(NiAnimationKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type)
{
    if (m_pkBirthRateKeys) {
        NiAnimationKeyTables_e67e0::ms_deletes_331e700[m_eBirthRateKeyType](m_pkBirthRateKeys);
    }
    if (a_keys && a_numKeys) {
        m_ucBirthRateKeySize = NiAnimationKeyTables_e67e0::ms_keysizes_331eb80[a_type];
        m_uiNumBirthRateKeys = a_numKeys;
        m_pkBirthRateKeys = a_keys;
        m_eBirthRateKeyType = a_type;
    } else {
        m_uiNumBirthRateKeys = 0;
        m_pkBirthRateKeys = nullptr;
        m_eBirthRateKeyType = 0;
        m_ucBirthRateKeySize = 0;
    }
}

// Takes the keys of the on/off switch over.
// NOTE: original deletes the old keys through the unshifted key type and keeps the key type when there are no new keys.
inline void NiPSysEmitterCtlrData::ReplaceEmitterActiveAnim(NiAnimationKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type)
{
    if (m_pkEmitterActiveKeys) {
        NiAnimationKeyTables_e67e0::ms_deletes_331e700[m_eEmitterActiveKeyType](m_pkEmitterActiveKeys);
    }
    if (a_keys && a_numKeys) {
        m_ucEmitterActiveKeySize = NiAnimationKeyTables_e67e0::ms_keysizes_331eb80[BoolKeyEntry(a_type)];
        m_uiNumEmitterActiveKeys = a_numKeys;
        m_pkEmitterActiveKeys = a_keys;
        m_eEmitterActiveKeyType = a_type;
    } else {
        m_uiNumEmitterActiveKeys = 0;
        m_pkEmitterActiveKeys = nullptr;
        m_ucEmitterActiveKeySize = 0;
    }
}

// Reads both sets; files older than version 10.1.0.104 do not say how the switches are keyed.
void NiPSysEmitterCtlrData::LoadBinary(NiStream& a_stream)
{
    NiObject::LoadBinary(a_stream);

    std::uint32_t numBirthRateKeys;
    a_stream.iStr->ReadValue(numBirthRateKeys);
    if (numBirthRateKeys > 0) {
        std::int32_t type;
        KeyTypeReader::Read(a_stream.iStr, type);
        std::uint8_t    size = NiAnimationKeyTables_e67e0::ms_keysizes_331eb80[type];
        auto            load = NiAnimationKeyTables_e67e0::ms_loaders_331de00[type];
        NiAnimationKey* keys = load(a_stream, numBirthRateKeys);
        NiAnimationKeyTables_e67e0::ms_fillderived_331ea60[type](keys, numBirthRateKeys, size);
        ReplaceBirthRateAnim(keys, numBirthRateKeys, type);
    }

    std::uint32_t numActiveKeys;
    a_stream.iStr->ReadValue(numActiveKeys);
    if (numActiveKeys > 0) {
        std::int32_t type = NiAnimationKeyTables_e67e0::STEPKEY;
        if (a_stream.nifMaxVersion >= 0x0A010068) {
            KeyTypeReader::Read(a_stream.iStr, type);
        }
        std::uint8_t    size = NiAnimationKeyTables_e67e0::ms_keysizes_331eb80[BoolKeyEntry(type)];
        auto            load = NiAnimationKeyTables_e67e0::ms_loaders_331de00[BoolKeyEntry(type)];
        NiAnimationKey* keys = load(a_stream, numActiveKeys);
        NiAnimationKeyTables_e67e0::ms_fillderived_331ea60[BoolKeyEntry(type)](keys, numActiveKeys, size);
        ReplaceEmitterActiveAnim(keys, numActiveKeys, type);
    }
}
