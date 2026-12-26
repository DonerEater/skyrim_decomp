// Source exposure: mixed (this project's unit for 0x12da090; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x130fda0 JobMaker130fda0<Job139d100>::MakeWith
// CI hash: 0x130fda0 ?MakeWith@?$JobMaker130fda0@VJob139d100@@@@SAPEAVJob139d100@@AEBV?$shared_ptr@X@std@@AEBQEAXAEB_NPEAX@Z
// 0x130fe40 JobMaker130fda0<Job139d100>::Make
// 0x130fee0 JobMaker130fda0<Job139d300>::MakeWith
// 0x130ff80 JobMaker130fda0<Job139d300>::Make
#include "JobMaker130fda0.h"

#include <new>

// Makes a job whose flag is there.
template <class Job>
Job* JobMaker130fda0<Job>::MakeWith(const std::shared_ptr<void>& a_shared, void* const& a_second, const bool& a_flag, RequestCallback<Reply139d050>&& a_callback)
{
    void* const memory = Global3356368::unk(sizeof(Job));
    return new (memory) Job(a_shared, a_second, OptionalFlag130fda0(a_flag), std::move(a_callback));
}

// Makes a job and hands the flag on as it is.
template <class Job>
Job* JobMaker130fda0<Job>::Make(const std::shared_ptr<void>& a_shared, void* const& a_second, OptionalFlag130fda0&& a_flag, RequestCallback<Reply139d050>&& a_callback)
{
    void* const memory = Global3356368::unk(sizeof(Job));
    return new (memory) Job(a_shared, a_second, std::move(a_flag), std::move(a_callback));
}

template Job139d100* JobMaker130fda0<Job139d100>::MakeWith(const std::shared_ptr<void>&, void* const&, const bool&, RequestCallback<Reply139d050>&&);
template Job139d100* JobMaker130fda0<Job139d100>::Make(const std::shared_ptr<void>&, void* const&, OptionalFlag130fda0&&, RequestCallback<Reply139d050>&&);
template Job139d300* JobMaker130fda0<Job139d300>::MakeWith(const std::shared_ptr<void>&, void* const&, const bool&, RequestCallback<Reply139d050>&&);
template Job139d300* JobMaker130fda0<Job139d300>::Make(const std::shared_ptr<void>&, void* const&, OptionalFlag130fda0&&, RequestCallback<Reply139d050>&&);
