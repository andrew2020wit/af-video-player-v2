#pragma once

#include <QtGlobal>

namespace afvp {

// What a change of the playback position means for the stop point of the subtitle list (I-90).
enum class StopPointCheck {
    // The position is before the stop point: it stays.
    Ahead,
    // Playback has reached the stop point: the video pauses there, the stop point is removed.
    Reached,
    // A seek went to the stop point or past it: the stop point is removed without a pause.
    Passed,
};

// The longest position step that still counts as playback; a longer one is a jump.
inline constexpr qint64 maximumPlaybackStepMs = 1000;

// A change of the playback position from previousMs to currentMs against a stop point at stopMs (the start of its
// cue). playing: the change comes from playback - the video plays and no seek is in progress.
StopPointCheck checkStopPoint(qint64 stopMs, qint64 previousMs, qint64 currentMs, bool playing);

} // namespace afvp
