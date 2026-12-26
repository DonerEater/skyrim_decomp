// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1347af0, Base0_1347af0, Sub_1347af0, Obj_1347af0, Xtime_1347af0, Duration_1347af0, TimePoint_1347af0, SystemClock_1347af0, DurationCast_1347af0, ToXtime_1347af0, SleepUntil_1347af0, SleepFor_1347af0, XtimeGetTicks_1347af0, ThrdSleep_1347af0: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Xtime_1347af0
{
    std::int64_t sec;
    long         nsec;
};
static_assert(sizeof(Xtime_1347af0) == 16, "Xtime_1347af0 size");

extern "C" std::int64_t __cdecl XtimeGetTicks_1347af0();
extern "C" void __cdecl         ThrdSleep_1347af0(const Xtime_1347af0* xt);

template <class Rep, std::int64_t RatioDen>
class Duration_1347af0;

template <class To, class Rep, std::int64_t RatioDen>
constexpr To DurationCast_1347af0(const Duration_1347af0<Rep, RatioDen>& dur)
{
    return To::kDen >= RatioDen
               ? static_cast<To>(static_cast<typename To::RepType>(
                     static_cast<std::int64_t>(dur.Count()) * (To::kDen / RatioDen)))
               : static_cast<To>(static_cast<typename To::RepType>(
                     static_cast<std::int64_t>(dur.Count()) / (RatioDen / To::kDen)));
}

template <class Rep, std::int64_t RatioDen>
class Duration_1347af0
{
public:
    using RepType = Rep;
    static constexpr std::int64_t kDen = RatioDen;

    constexpr Duration_1347af0() = default;

    inline Duration_1347af0(const Duration_1347af0& other)
        : rep(other.rep)
    {}

    template <class Rep2>
    constexpr explicit Duration_1347af0(const Rep2& val)
        : rep(static_cast<Rep>(val))
    {}

    template <class Rep2, std::int64_t OtherDen>
    constexpr Duration_1347af0(const Duration_1347af0<Rep2, OtherDen>& other)
        : rep(DurationCast_1347af0<Duration_1347af0>(other).Count())
    {}

    constexpr Rep Count() const
    {
        return rep;
    }

    static constexpr Duration_1347af0 Zero()
    {
        return Duration_1347af0(0);
    }

    inline Duration_1347af0& operator+=(const Duration_1347af0& other)
    {
        rep += other.rep;
        return *this;
    }

    inline Duration_1347af0& operator-=(const Duration_1347af0& other)
    {
        rep -= other.rep;
        return *this;
    }

private:
    Rep rep;
};

template <class Rep, std::int64_t RatioDen>
constexpr bool operator<=(const Duration_1347af0<Rep, RatioDen>& lhs, const Duration_1347af0<Rep, RatioDen>& rhs)
{
    return !(rhs.Count() < lhs.Count());
}

template <class Clock, class Dur = typename Clock::Duration>
class TimePoint_1347af0
{
public:
    constexpr TimePoint_1347af0() = default;

    constexpr explicit TimePoint_1347af0(const Dur& d)
        : sinceEpoch(d)
    {}

    constexpr Dur TimeSinceEpoch() const
    {
        return sinceEpoch;
    }

private:
    Dur sinceEpoch;
};

struct SystemClock_1347af0
{
    using Rep = std::int64_t;
    using Duration = Duration_1347af0<Rep, 10000000LL>;
    using TimePoint = TimePoint_1347af0<SystemClock_1347af0>;

    static inline TimePoint Now()
    {
        return TimePoint(Duration(XtimeGetTicks_1347af0()));
    }
};

template <class Rep, std::int64_t RatioDen>
inline Xtime_1347af0 ToXtime_1347af0(const Duration_1347af0<Rep, RatioDen>& rel)
{
    Xtime_1347af0 xt;
    if (rel <= Duration_1347af0<Rep, RatioDen>::Zero()) {
        xt.sec = 0;
        xt.nsec = 0;
    } else {
        Duration_1347af0<std::int64_t, 1000000000LL> t0 = SystemClock_1347af0::Now().TimeSinceEpoch();
        t0 += DurationCast_1347af0<Duration_1347af0<std::int64_t, 1000000000LL>>(rel);
        xt.sec = DurationCast_1347af0<Duration_1347af0<std::int64_t, 1LL>>(t0).Count();
        t0 -= Duration_1347af0<std::int64_t, 1LL>(xt.sec);
        xt.nsec = static_cast<long>(t0.Count());
    }
    return xt;
}

inline void SleepUntil_1347af0(const Xtime_1347af0* absTime)
{
    ThrdSleep_1347af0(absTime);
}

template <class Rep, std::int64_t RatioDen>
inline void SleepFor_1347af0(const Duration_1347af0<Rep, RatioDen>& rel)
{
    Xtime_1347af0 tgt = ToXtime_1347af0(rel);
    SleepUntil_1347af0(&tgt);
}

struct Base0_1347af0
{
    virtual void BaseUnk00();
};

struct Sub_1347af0
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void VFunc10();
    virtual void VFunc18();
    virtual void Unk04();
    virtual void Unk05();
    virtual bool IsReady();
};

struct Obj_1347af0 : Base0_1347af0, Sub_1347af0
{
    std::uint64_t     unk10;
    std::atomic<bool> flag18;
    std::uint8_t      unk19[0x842F];
    std::int32_t      timeoutMs;
};
static_assert(offsetof(Obj_1347af0, flag18) == 0x18, "Obj_1347af0::flag18 offset");
static_assert(offsetof(Obj_1347af0, timeoutMs) == 0x8448, "Obj_1347af0::timeoutMs offset");

// Polls until the subobject reports ready, lazily starting it and sleeping timeoutMs milliseconds between iterations.
void Function1347af0(Obj_1347af0* obj);  // compared: 0x1347af0
