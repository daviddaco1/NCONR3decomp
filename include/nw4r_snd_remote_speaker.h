#ifndef NW4R_SND_REMOTE_SPEAKER_H
#define NW4R_SND_REMOTE_SPEAKER_H

#include "types.h"

/*
 * Interfaz de nw4r::snd::RemoteSpeaker y RemoteSpeakerManager usada por el game code
 * (firmas de libs/ss/include/nw4r/snd/snd_RemoteSpeaker.h y
 * snd_RemoteSpeakerManager.h).
 */
typedef void (*WPADCallback)(s32 chan, s32 result);

namespace nw4r {
namespace snd {

class RemoteSpeaker {
public:
    bool Setup(WPADCallback pCallback);
    void Shutdown(WPADCallback pCallback);
    bool EnableOutput(bool enable);
    bool IsEnabledOutput() const;
};

namespace detail {

class RemoteSpeakerManager {
public:
    static RemoteSpeakerManager &GetInstance();
    RemoteSpeaker &GetRemoteSpeaker(int i);
};

} // namespace detail
} // namespace snd
} // namespace nw4r

#endif
