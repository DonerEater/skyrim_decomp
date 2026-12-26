// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; NiControllerSequence_f573e0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: NiControllerSequence_f573e0::Update.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf573e0 NiControllerSequence_f573e0::Update
// CI hash: 0xf573e0 ?Update@NiControllerSequence_f573e0@@QEAAXM_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_4_f2.cpp:27
// Adapted bodies: NiControllerSequence_f573e0::Update, from src/f4staging/f4blk_141c10000_4_f2.cpp (0x141c14c80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiControllerSequence_f573e0.h"

// Advances the sequence to the time, moves its ease and transition state on, updates its interpolators and reports the notes that were passed.
void NiControllerSequence_f573e0::Update(float fTime, bool bUpdateInterpolators)
{
    if (m_eState == INACTIVE) {
        ssCurAnimNIdx = -1;
        return;
    }
    if (m_fOffset == -NI_INFINITY_f573e0) {
        m_fOffset = -fTime;
    }
    if (m_fStartTime == -NI_INFINITY_f573e0) {
        m_fStartTime = fTime;
        m_fEndTime = fTime + m_fEndTime;
    }
    float fEaseSpinner = 1.0f;
    float fTransSpinner = 1.0f;
    switch (m_eState) {
    case EASEIN:
        if (fTime < m_fEndTime) {
            if (fTime < m_fStartTime) {
                fTime = m_fStartTime;
            }
            fEaseSpinner = (fTime - m_fStartTime) / (m_fEndTime - m_fStartTime);
        } else {
            SetState(ANIMATING);
        }
        break;
    case TRANSDEST:
        if (fTime < m_fEndTime) {
            if (fTime < m_fStartTime) {
                fTime = m_fStartTime;
            }
            fTransSpinner = (fTime - m_fStartTime) / (m_fEndTime - m_fStartTime);
        } else {
            if (m_fDestFrame != -NI_INFINITY_f573e0) {
                m_fOffset = -fTime + m_fDestFrame;
                m_fDestFrame = -NI_INFINITY_f573e0;
            }
            SetState(ANIMATING);
        }
        break;
    case EASEOUT:
        if (fTime < m_fEndTime) {
            if (fTime < m_fStartTime) {
                fTime = m_fStartTime;
            }
            fEaseSpinner = (m_fEndTime - fTime) / (m_fEndTime - m_fStartTime);
        } else {
            Deactivate(0.0f, false);
            return;
        }
        break;
    case MORPHSOURCE: {
        float fStartFrame = m_pkPartnerSequence->FindCorrespondingMorphFrame(this, m_fOffset + fTime);
        fStartFrame /= m_pkPartnerSequence->m_fFrequency;
        m_pkPartnerSequence->m_fOffset = fStartFrame - fTime;
        SetState(TRANSSOURCE);
        // NOTE: original goes on with the next case, so the transition starts at once.
    }
    case TRANSSOURCE:
        if (fTime < m_fEndTime) {
            if (fTime < m_fStartTime) {
                fTime = m_fStartTime;
            }
            fTransSpinner = (m_fEndTime - fTime) / (m_fEndTime - m_fStartTime);
        } else {
            Deactivate(0.0f, true);
            return;
        }
        break;
    case ANIMATING:
        m_fStartTime = m_fLastScaledTime;
        break;
    default:
        break;
    }
    float fOldScaledTime = m_fLastScaledTime;
    if (bUpdateInterpolators) {
        float fUpdateTime;
        if (m_fDestFrame != -NI_INFINITY_f573e0) {
            fUpdateTime = m_fDestFrame;
        } else if (m_pkPartnerSequence) {
            if (m_pkPartnerSequence->GetLastTime() != m_pkPartnerSequence->m_fOffset + fTime) {
                m_pkPartnerSequence->Update(fTime, false);
            }
            fUpdateTime = FindCorrespondingMorphFrame(m_pkPartnerSequence, m_pkPartnerSequence->m_fOffset + fTime);
            fUpdateTime /= m_fFrequency;
        } else {
            fUpdateTime = m_fOffset + fTime;
        }
        SetInterpsWeightAndTime(m_fSeqWeight * fTransSpinner, fEaseSpinner, ComputeScaledTime(fUpdateTime, true));
        if (spAnimNotesA) {
            if (fOldScaledTime > m_fLastScaledTime) {
                ssCurAnimNIdx = -1;
            }
            for (std::int16_t sIndex = ssCurAnimNIdx + 1; sIndex < usNumNotes; sIndex++) {
                if (fUpdateTime > spAnimNotesA[sIndex]->fTime) {
                    ssCurAnimNIdx = sIndex;
                    m_pkOwner->pListener->Update(spAnimNotesA[sIndex]);
                } else {
                    break;
                }
            }
        }
    }
}
