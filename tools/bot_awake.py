"""Keep the PR bot's computer from going to sleep on its own while the bot runs.

A sleeping computer freezes the bot: steps that take seconds take an hour, and other bots wait for its claims. This
asks the system not to sleep when idle. The screen may still turn off, and the request ends with the bot's process,
on macOS a few minutes later.
It cannot stop a sleep that somebody starts, such as closing a laptop's lid. `SR_BOT_KEEP_AWAKE=0` turns it off.
"""
import os
import subprocess
import sys

ES_CONTINUOUS = 0x80000000
ES_SYSTEM_REQUIRED = 0x00000001
# macOS: how long the request outlives the bot, in seconds. With nobody at the computer its idle time is long past, so
# it falls asleep within seconds of the request's end: a restart must not leave a gap, and may first deploy.
AFTER_THE_BOT = 600
_helper = None  # macOS: the running caffeinate, held so that it is not reported as abandoned


def windows_request():
    """The request belongs to the calling thread and ends with it, so the main thread must make it."""
    import ctypes
    ask = ctypes.windll.kernel32.SetThreadExecutionState
    ask.argtypes, ask.restype = [ctypes.c_uint32], ctypes.c_uint32
    if not ask(ES_CONTINUOUS | ES_SYSTEM_REQUIRED):
        raise OSError('Windows refused the request')


def macos_request():
    """The outer caffeinate holds the request; the inner one only waits for this process, however the bot ends.

    A session of its own, because launchd ends what is left of a service's process group."""
    global _helper
    _helper = subprocess.Popen(['/usr/bin/caffeinate', '-i', '/bin/sh', '-c',
                                f'/usr/bin/caffeinate -i -w {os.getpid()}; exec /bin/sleep {AFTER_THE_BOT}'],
                               stdin=subprocess.DEVNULL, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL,
                               start_new_session=True)


REQUESTS = {'win32': windows_request, 'darwin': macos_request}


def keep_awake(env, platform=sys.platform):
    """Make the request; what came of it, for the log. Never raises: the bot runs without it."""
    if env.get('SR_BOT_KEEP_AWAKE', '').strip() == '0':
        return 'not kept awake (SR_BOT_KEEP_AWAKE=0)'
    request = REQUESTS.get(platform)
    if request is None:
        return 'not kept awake: this bot can do that on Windows and macOS only'
    try:
        request()
    except Exception as exc:  # noqa: BLE001 - an extra; the bot must start without it
        return f'not kept awake: {type(exc).__name__}: {exc}'
    return 'kept awake while the bot runs; closing a laptop\'s lid still puts it to sleep'
