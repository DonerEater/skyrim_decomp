// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbAttachmentManager_afc330::update.
// T, ATTACHMENT_TYPE_KEYFRAME_RIGID_BODY, ATTACHMENT_TYPE_BALL_SOCKET_CONSTRAINT, ATTACHMENT_TYPE_RAGDOLL_CONSTRAINT, ATTACHMENT_TYPE_SET_WORLD_FROM_MODEL, ATTACHMENT_TYPE_NONE, numAttachments: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkbAttachmentManager_afc330, operator[], hkEnum_afc330, operator ENUM, hkbAttachmentSetup_afc330, hkbAttachmentInstance_afc330, hkbSceneCharacters_afc330, hkbPhysicsInterface_afc330, hkCriticalSection_afc330, update, updateKeyframeRigidBody, updateSetWorldFromModel, m_data, m_size, m_capacityAndFlags, getSize, m_storage, ENUM, STORAGE, i, AttachmentType, m_header, m_attachmentType, m_setup, m_handles, m_timeElapsed, m_attachments, m_physicsInterface, m_criticalSection, timestep, attachment, sceneCharacters, fixup: GUESS(low)
// hkArray_afc330: GUESS(low) STANDIN; copy of hkArray (bshavok/hkArray.h), which lacks getSize and operator[]
#pragma once

#include <cstdint>

struct hkbSceneCharacters_afc330;
struct hkbPhysicsInterface_afc330;
struct hkCriticalSection_afc330;

// A counted array: the data and the number of elements.
template <typename T>
struct hkArray_afc330
{
    T*  m_data;              // 00
    int m_size;              // 08
    int m_capacityAndFlags;  // 0C

    // Gives the number of elements.
    int getSize() const
    {
        return m_size;
    }

    // Gives the element at a place.
    T& operator[](int i)
    {
        return m_data[i];
    }
};

// A stored number that reads as a value of an enumeration.
template <typename ENUM, typename STORAGE>
struct hkEnum_afc330
{
    STORAGE m_storage;  // 00

    // Gives the value.
    operator ENUM() const
    {
        return static_cast<ENUM>(m_storage);
    }
};

// What an attachment was set up with; only its kind is read.
struct hkbAttachmentSetup_afc330
{
    // The kinds of attachment.
    enum AttachmentType
    {
        ATTACHMENT_TYPE_KEYFRAME_RIGID_BODY = 0,
        ATTACHMENT_TYPE_BALL_SOCKET_CONSTRAINT = 1,
        ATTACHMENT_TYPE_RAGDOLL_CONSTRAINT = 2,
        ATTACHMENT_TYPE_SET_WORLD_FROM_MODEL = 3,
        ATTACHMENT_TYPE_NONE = 4
    };

    char                                       m_header[0x2c];    // 00
    hkEnum_afc330<AttachmentType, std::int8_t> m_attachmentType;  // 2C
};

// One attachment with its setup and the time it has existed.
struct hkbAttachmentInstance_afc330
{
    hkbAttachmentSetup_afc330* m_setup;          // 00
    char                       m_handles[0x60];  // 08
    float                      m_timeElapsed;    // 68
};

// The part of the attachment manager that advances the attachments.
class hkbAttachmentManager_afc330
{
public:
    // Advances every attachment and lets the ones of the two driven kinds do their work.
    void update(float timestep, hkbSceneCharacters_afc330& sceneCharacters, bool fixup);

private:
    void updateKeyframeRigidBody(float timestep, hkbAttachmentInstance_afc330* attachment, hkbSceneCharacters_afc330& sceneCharacters);  // callee at 0xafc530
    void updateSetWorldFromModel(float timestep, hkbAttachmentInstance_afc330* attachment, hkbSceneCharacters_afc330& sceneCharacters, bool fixup);  // callee at 0xafc710

    hkArray_afc330<hkbAttachmentInstance_afc330*> m_attachments;
    hkbPhysicsInterface_afc330*                   m_physicsInterface;
    hkCriticalSection_afc330*                     m_criticalSection;
};
