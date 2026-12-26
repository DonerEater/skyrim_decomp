// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RequestArguments, first, second, third, fourth, RequestHandler, Handle, SendDefault, RequestDispatcher, Send, Call, unk00, handler: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct RequestArguments
{
    void*        first;   // 00
    void*        second;  // 08
    void*        third;   // 10
    std::int32_t fourth;  // 18
};
class RequestHandler
{
public:
    virtual ~RequestHandler();
    virtual void Handle(const RequestArguments& a_arguments);  // 01
};
void SendDefault(void* a_first, void* a_second, void* a_third, std::int32_t a_fourth);  // callee at 0x128e900
struct RequestDispatcher
{
    void Send(void* const& a_first, void* const& a_second, void* const& a_third, const std::int32_t& a_fourth) const;
    // Hands the arguments to the handler.
    void Call(void* a_first, void* a_second, void* a_third, std::int32_t a_fourth) const
    {
        RequestArguments arguments;
        RequestHandler*  current = *handler;
        if (current) {
            arguments.first = a_first;
            arguments.second = a_second;
            arguments.third = a_third;
            arguments.fourth = a_fourth;
            current->Handle(arguments);
        } else {
            SendDefault(a_first, a_second, a_third, a_fourth);
        }
    }

    std::uint64_t    unk00;    // 00
    RequestHandler** handler;  // 08
};
