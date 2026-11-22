#include "StopPoint.h"

namespace afvp {

StopPointCheck checkStopPoint(qint64 stopMs, qint64 previousMs, qint64 currentMs, bool playing) {
    if (currentMs < stopMs) {
        return StopPointCheck::Ahead;
    }

    const bool played = playing && previousMs < stopMs && currentMs - previousMs <= maximumPlaybackStepMs;

    return played ? StopPointCheck::Reached : StopPointCheck::Passed;
}

} // namespace afvp
