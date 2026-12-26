// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x86ab30 GetAngleFromMotion86ab30
// CI hash: 0x86ab30 ?GetAngleFromMotion86ab30@@YAMPEBVActor86ab30@@AEBUPoint86ab30@@@Z
// kMinimumSpeed: GUESS(low)
// Adapted bodies: the turn between the two headings, from the merged AngleDifference4728f0 in reconstruction/unmapped/support/FreeFunction_4728f0.cpp
#include "FreeFunction_86ab30.h"
#include "FreeFunction_4728f0.h"

#include <cfloat>

namespace
{
    constexpr float kMinimumSpeed = 0.0001f;
}

// Returns the turn from the direction to a_target to the direction the actor moves in, or -FLT_MAX for an actor that is missing or stands still.
// NOTE: original quirk: above half a turn the sign is lost, the result is the length of the way back.
float GetAngleFromMotion86ab30(const Actor86ab30* a_actor, const Point86ab30& a_target)
{
    float angle = -FLT_MAX;
    if (a_actor)
    {
        Point86ab30 velocity = { { 0.0f, 0.0f }, 0.0f };
        a_actor->GetLinearVelocity(velocity);
        float speedSquared = velocity.xy.x * velocity.xy.x;
        speedSquared += velocity.xy.y * velocity.xy.y;
        if (speedSquared > kMinimumSpeed * kMinimumSpeed)
        {
            Point86ab30 toTarget;
            toTarget.xy.x = a_target.xy.x - a_actor->position.xy.x;
            toTarget.xy.y = a_target.xy.y - a_actor->position.xy.y;
            toTarget.z = a_target.z - a_actor->position.z;  // the heading below uses only x and y

            float targetHeading = Functionedbe70(&toTarget.xy);
            float turn = Functionedbe70(&velocity.xy) - targetHeading;
            // As in 0x4728f0, two equal headings need no more work.
            if (turn != 0.0f)
            {
                if (turn < 0.0f)
                {
                    if (turn <= -kPi)
                    {
                        turn += kTwoPi;
                    }
                }
                else if (turn > kPi)
                {
                    turn = kTwoPi - turn;
                }
            }
            angle = turn;
        }
    }
    return angle;
}
