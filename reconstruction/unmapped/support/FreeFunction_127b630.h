// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::MOTD::ListMessages: CRASHLOGGER_PDB(59818@2026.10.24); whether it is a member of a class is not known
// bnet::MOTD::Messages: EXE_RTTI; from the type of the callback
// Handler_1ad1b48: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// SendListMessages: GUESS(low); named after the request name that the function records
// Destroy_1284e40, gRequestName_1ad1790, MessagesCallback, MessagesCallback_127b630, MessageAgent_127b630, GetMessageService_12a3860, gClient_31e0138, owner: GUESS(low)
// MessageListParams, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "BSAsyncRequest_12b1fc0.h"
#include "MessageListParams.h"

namespace bnet { namespace MOTD {
class Messages;
}}  // namespace bnet::MOTD

class MessageAgent_127b630;  // guess: the object that shows the messages; the handler keeps it

using MessagesCallback = bnet::Callback<bnet::UniquePtr<bnet::MOTD::Messages>, bnet::HttpResponseInfo>;

// Handles the reply.
struct Handler_1ad1b48
{
    void operator()(MessagesCallback::Params&& a_params) const;

    MessageAgent_127b630* owner;  // 00
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_1284e40(MessagesCallback::Function::ICopyableCallable* a_callable);  // callee at 0x1284e40

bnet::AsyncOperationProxy SendListMessages(Service_12e8b90* a_service, const MessageListParams& a_params, const MessagesCallback& a_callback);  // callee at 0x12f1380

// Returns where the pointer to the service of messages is kept.
Service_12e8b90** GetMessageService_12a3860();  // callee at 0x12a3860; the merged FreeFunction_1253660.h has it return another class
extern Obj1252f90* gClient_31e0138;  // global at 0x31e0138

// What the caller is told: the result, the number of the request and a text. guess: the text of the messages.
using MessagesCallback_127b630 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const char*)>;

// The name of the request; the text is not reproduced.
extern const char gRequestName_1ad1790[];

namespace bnet { namespace MOTD {
std::uint64_t ListMessages(MessageAgent_127b630* a_owner, MessagesCallback_127b630 a_callback);  // compared: 0x127b630
}}  // namespace bnet::MOTD
