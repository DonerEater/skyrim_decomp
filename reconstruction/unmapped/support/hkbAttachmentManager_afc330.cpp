// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbAttachmentManager_afc330::update.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xafc330 hkbAttachmentManager_afc330::update
// CI hash: 0xafc330 ?update@hkbAttachmentManager_afc330@@QEAAXMAEAUhkbSceneCharacters_afc330@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418c0000_6_o2.cpp:980
// Adapted bodies: hkbAttachmentManager_afc330::update, from src/f4staging/f4blk_1418c0000_6_o2.cpp (0x1418c6e70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkbAttachmentManager_afc330.h"

// Advances every attachment and lets the ones of the two driven kinds do their work.
void hkbAttachmentManager_afc330::update(float timestep, hkbSceneCharacters_afc330& sceneCharacters, bool fixup)
{
    const int numAttachments = m_attachments.getSize();
    for (int i = 0; i < numAttachments; i++) {
        hkbAttachmentInstance_afc330* attachment = m_attachments[i];
        if (!fixup) {
            attachment->m_timeElapsed += timestep;
        }
        switch (attachment->m_setup->m_attachmentType) {
        case hkbAttachmentSetup_afc330::ATTACHMENT_TYPE_KEYFRAME_RIGID_BODY:
            if (timestep > 0.0f && !fixup) {
                updateKeyframeRigidBody(timestep, attachment, sceneCharacters);
            }
            break;
        case hkbAttachmentSetup_afc330::ATTACHMENT_TYPE_SET_WORLD_FROM_MODEL:
            if (timestep > 0.0f || fixup) {
                updateSetWorldFromModel(timestep, attachment, sceneCharacters, fixup);
            }
            break;
        }
    }
}
