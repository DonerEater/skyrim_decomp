// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies, all MIT and treated as adapted: GMatrix2D::GMatrix2D, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GMatrix2D.h:38.
// 0xda0fc0 GASMatrixProto::concat
// 0xda10c0 GASMatrixProto::createBox
// 0xda1350 GASMatrixProto::createGradientBox
// 0xda1af0 GASMatrixProto::rotate
// 0xda1c30 GASMatrixProto::scale
// 0xda21c0 GASMatrixProto::translate
// CI hash: 0xda0fc0 ?concat@GASMatrixProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xda10c0 ?createBox@GASMatrixProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xda1350 ?createGradientBox@GASMatrixProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xda1af0 ?rotate@GASMatrixProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xda1c30 ?scale@GASMatrixProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xda21c0 ?translate@GASMatrixProto@@SAXAEBVGASFnCall@@@Z
#include "GASMatrixProto_da0ea0.h"

// Applies the matrix of the argument after this one.
void GASMatrixProto::concat(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Matrix)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4d4);
        return;
    }

    GASMatrixObject* object = static_cast<GASMatrixObject*>(a_call.thisPtr);
    if (object && a_call.argCount > 0) {
        GASObject* other = a_call.Arg(0).ToObject_d0e3b0(a_call.env);
        if (other->GetObjectType() == kObjectType_Matrix) {  // NOTE: the object is not tested for null
            GMatrix2D matrix = object->GetMatrix_da2a90(a_call.env);
            matrix.Append_d034f0(static_cast<GASMatrixObject*>(other)->GetMatrix_da2a90(a_call.env));
            object->SetMatrix_da38b0(a_call.env, matrix);
        }
    }
}

// Sets the matrix from a scale, an angle and an offset; the angle and the offset are optional.
void GASMatrixProto::createBox(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Matrix)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4d4);
        return;
    }

    GASMatrixObject* object = static_cast<GASMatrixObject*>(a_call.thisPtr);
    if (object && a_call.argCount > 1) {
        GMatrix2D matrix;
        const float scaleX = static_cast<float>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
        const float scaleY = static_cast<float>(a_call.Arg(1).ToNumber_d0e090(a_call.env));
        float angle = 0.0f;
        float offsetX = 0.0f;
        float offsetY = 0.0f;
        if (a_call.argCount > 2) {
            angle = static_cast<float>(a_call.Arg(2).ToNumber_d0e090(a_call.env));
            if (a_call.argCount > 3) {
                offsetX = static_cast<float>(a_call.Arg(3).ToNumber_d0e090(a_call.env));
                if (a_call.argCount > 4) {
                    offsetY = static_cast<float>(a_call.Arg(4).ToNumber_d0e090(a_call.env));
                }
            }
        }
        matrix.Append_d034f0(GMatrix2D::Rotation(angle));
        matrix.Scale(scaleX, scaleY);
        matrix.Translate(offsetX, offsetY);
        object->SetMatrix_da38b0(a_call.env, matrix);
    }
}

// Sets the matrix so that a gradient fills a box: its size, an angle and an offset; the last two are optional.
void GASMatrixProto::createGradientBox(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Matrix)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4d4);
        return;
    }

    GASMatrixObject* object = static_cast<GASMatrixObject*>(a_call.thisPtr);
    if (object && a_call.argCount > 1) {
        GMatrix2D matrix;
        const float width = static_cast<float>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
        const float height = static_cast<float>(a_call.Arg(1).ToNumber_d0e090(a_call.env));
        float angle = 0.0f;
        float centerX = width * 0.5f;
        float centerY = height * 0.5f;
        if (a_call.argCount > 2) {
            angle = static_cast<float>(a_call.Arg(2).ToNumber_d0e090(a_call.env));
            if (a_call.argCount > 3) {
                centerX += static_cast<float>(a_call.Arg(3).ToNumber_d0e090(a_call.env));
                if (a_call.argCount > 4) {
                    centerY += static_cast<float>(a_call.Arg(4).ToNumber_d0e090(a_call.env));
                }
            }
        }
        const float scaleX = width * kGradientScale;
        const float scaleY = height * kGradientScale;
        matrix.Append_d034f0(GMatrix2D::Rotation(angle));
        matrix.Scale(scaleX, scaleY);
        matrix.Translate(centerX, centerY);
        object->SetMatrix_da38b0(a_call.env, matrix);
    }
}

// Turns by the angle of the argument, which is in radians.
void GASMatrixProto::rotate(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Matrix)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4d4);
        return;
    }

    GASMatrixObject* object = static_cast<GASMatrixObject*>(a_call.thisPtr);
    if (object && a_call.argCount > 0) {
        const float angle = static_cast<float>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
        GMatrix2D matrix = object->GetMatrix_da2a90(a_call.env);
        matrix.Append_d034f0(GMatrix2D::Rotation(angle));
        object->SetMatrix_da38b0(a_call.env, matrix);
    }
}

// Scales by the two arguments.
void GASMatrixProto::scale(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Matrix)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4d4);
        return;
    }

    GASMatrixObject* object = static_cast<GASMatrixObject*>(a_call.thisPtr);
    if (object && a_call.argCount > 1) {
        const float x = static_cast<float>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
        const float y = static_cast<float>(a_call.Arg(1).ToNumber_d0e090(a_call.env));
        GMatrix2D matrix = object->GetMatrix_da2a90(a_call.env);
        matrix.Scale(x, y);
        object->SetMatrix_da38b0(a_call.env, matrix);
    }
}

// Moves by the two arguments.
void GASMatrixProto::translate(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Matrix)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4d4);
        return;
    }

    GASMatrixObject* object = static_cast<GASMatrixObject*>(a_call.thisPtr);
    if (object && a_call.argCount > 1) {
        const float x = static_cast<float>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
        const float y = static_cast<float>(a_call.Arg(1).ToNumber_d0e090(a_call.env));
        GMatrix2D matrix = object->GetMatrix_da2a90(a_call.env);
        matrix.Translate(x, y);
        object->SetMatrix_da38b0(a_call.env, matrix);
    }
}
