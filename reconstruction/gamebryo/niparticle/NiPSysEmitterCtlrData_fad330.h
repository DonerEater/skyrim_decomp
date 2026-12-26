// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts through NiStream_ee3980.h; names from a sibling symbol file through NiAnimationKeyTables_e67e0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysEmitterCtlrData: EXE_RTTI
// m_uiNumBirthRateKeys, m_pkBirthRateKeys, m_eBirthRateKeyType, m_uiNumEmitterActiveKeys, m_pkEmitterActiveKeys, m_eEmitterActiveKeyType: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_stream, ReplaceBirthRateAnim, a_keys, a_numKeys, a_type, ReplaceEmitterActiveAnim, m_ucBirthRateKeySize, m_ucEmitterActiveKeySize: GUESS(low)
#pragma once

#include "gamebryo/nianimation/KeyTypeReader_f89100.h"
#include "gamebryo/nianimation/NiAnimationKeyTables_e67e0.h"

// The keys of an old particle emitter controller: how many particles it makes, and when it works.
class NiPSysEmitterCtlrData : public NiObject
{
public:
    void LoadBinary(NiStream& a_stream) override;  // 18

    void ReplaceBirthRateAnim(NiAnimationKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type);
    void ReplaceEmitterActiveAnim(NiAnimationKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type);

    std::uint32_t   m_uiNumBirthRateKeys;        // 10
    NiAnimationKey* m_pkBirthRateKeys;           // 18
    std::int32_t    m_eBirthRateKeyType;         // 20
    std::uint8_t    m_ucBirthRateKeySize;        // 24
    std::uint32_t   m_uiNumEmitterActiveKeys;    // 28
    NiAnimationKey* m_pkEmitterActiveKeys;       // 30
    std::int32_t    m_eEmitterActiveKeyType;     // 38
    std::uint8_t    m_ucEmitterActiveKeySize;    // 3C
};
static_assert(sizeof(NiPSysEmitterCtlrData) == 0x40, "NiPSysEmitterCtlrData size");
