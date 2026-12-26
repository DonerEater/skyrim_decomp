// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5ed020 DialogueResponse_5ed020::DialogueResponse_5ed020
// CI hash: 0x5ed020 ??0DialogueResponse_5ed020@@QEAA@PEAXPEAUTopicInfo_5ed020@@PEAUSpeaker_5ed020@@PEAUResponse_5ed020@@@Z
// Adapted bodies: none.
#include "FreeFunction_5ed020.h"

#include <cstring>

// Initializes a dialogue response entry from topic info, speaker, and response record data.
DialogueResponse_5ed020::DialogueResponse_5ed020(
    void* a_topic,
    TopicInfo_5ed020* a_info,
    Speaker_5ed020* a_speaker,
    Response_5ed020* a_response)
{
    if (a_response) {
        text.Set(GetResponseText_5ed020(a_response), 0);
        emotionType = a_response->emotionType;
        emotionValue = a_response->emotionValue;

        void* voiceType = nullptr;
        if (a_info && GetTopicSpeaker_5ed020(a_info)) {
            voiceType = GetTopicSpeaker_5ed020(a_info)->GetVoiceType();
        }
        if (!voiceType && a_speaker && a_speaker->baseForm) {
            voiceType = a_speaker->baseForm->GetVoiceType();
        }

        char voiceBuf[260];
        std::memset(voiceBuf, 0, sizeof(voiceBuf));
        a_response->BuildVoicePath(voiceBuf, voiceType, a_topic, a_info);
        voicePath = voiceBuf;

        speakerIdle = a_response->speakerIdle;
        listenerIdle = a_response->listenerIdle;
        voiceSound = a_response->voiceSound;
        soundLip = ((a_info->flags >> 11) & 1u) == 0;
        useEmotion = a_response->useEmotion;
    } else {
        speakerIdle = nullptr;
        listenerIdle = nullptr;
        emotionType = 0;
        emotionValue = 0;
        voiceSound = nullptr;
        useEmotion = true;
        soundLip = false;
    }
}
