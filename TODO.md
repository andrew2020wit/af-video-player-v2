# TODO

> What is still to be done or can be done. What and why is in [SPEC.md](SPEC.md); here is the list of work with
> references to its items (`I-xx`, `P-xx`). Version 1.0 (all P1 requirements) is implemented.

The order of work is free. Each change leaves the project working: it builds and the tests pass; new core logic is
covered by tests (I-52).

## 1. To verify

Done but not verified.

- [ ] The packages of all three OSes (pre-release 0.1.24) are built by GitHub Actions but have not been started:
  the Windows zip, the Linux AppImage, the macOS `.app` (ad-hoc signature, Gatekeeper).
- [ ] Sleep prevention (I-69) on Linux and macOS; a single instance (I-74) on Linux and macOS.
- [ ] The application icon (I-84) on Linux (window, AppImage) and macOS (`.app`, Dock).
- [ ] Start, playback and export on clean systems of all three OSes.
- [ ] Manually: opening the dictionary and the translator in the browser (URL building is covered by tests),
  drag & drop, full screen, cancelling an export from the interface (cancellation is covered by a test).
- [ ] Manually: the automatic subtitle search when a video is opened (I-06) and the list of found files in the
  "Subtitles" dialog.
- [ ] Manually: finding a moved file in the history (I-12); the `N` key and the "Next" button at the end of the
  video (I-16).
- [ ] Manually (0.1.2): subtitles on video (I-22) and the video context menu, the panel does not hide under the
  cursor, the settings button in the player with pause and resume, the outline of a hovered history entry.
- [ ] Manually (0.1.4–0.1.8): dragging on the progress bar and the time under the cursor (I-34), chapters on the bar
  and `PgUp`/`PgDn` on a file with chapters (I-72), the frame preview (I-73), series on the start page and
  "Continue" (I-76), removing history entries (I-15).
- [ ] Manually (0.1.15): a subtitle file dropped onto the start page shows a message (I-05); an export cancelled
  after "Replace" keeps the existing files; an export finished after another video was opened offers nothing.
- [ ] Manually (0.1.25): the automatic export of embedded subtitles (I-85) when a new video without subtitle
  files is opened: the chosen tracks, the files next to the video, the assigned main and secondary subtitles.
- [ ] Manually (0.1.34): the batch export of a folder (I-87): the files next to the videos, skipped forced tracks
  and earlier exports, the window closing itself, "Cancel", the button bringing the running window to the front,
  the player usable meanwhile.
- [ ] Manually (0.1.37): chapter headings in the subtitle list (I-89) on a file with chapters: their places
  between the cues, chapters after the last cue at the end, a click going to the chapter start.
- [ ] Seeking repeats while `←`/`→` are held (I-33): there is no separate code, it should work through key
  auto-repeat.

## 2. Build and release

- [ ] Publish release 1.0 with three archives (P-10, I-51).
- [ ] Make the Windows dependencies of `scripts/fetch-deps-windows.ps1` durable: the upstream projects delete old
  builds, and a pinned URL that is gone fails the Windows jobs of CI and of the release workflow. Done the same way in
  [Simple Video Cutter](https://github.com/andrew2020wit/simple-video-cutter) (its `scripts/fetch-deps-windows.ps1`).
  - **FFmpeg, urgent:** the pinned build returned 404 on 2026-10-31, so the next Windows job fails. FFmpeg-Builds
    deletes daily builds after about two weeks and keeps the last build of each month for years: pin a month-end
    build, for example `autobuild-2026-09-30-13-08/ffmpeg-n8.1.3-9-g29e619e767-win64-lgpl-shared-8.1.zip`, SHA-256
    `3e47bda1607740550141e37c0e49d1e5182b34699f15adfd137ee266d346811a` (the checksum comes from `checksums.sha256` of
    that release).
  - **libmpv:** mpv-winbuild-cmake keeps builds for about six weeks, so the pinned `20261014` build disappears around
    the end of November, and it has no long-lived builds. Store the archive in the repository:
    `third-party/mpv-dev-x86_64-20261014-git-ec38361c56.7z` (31.5 MB, it is already in `deps/downloads`). Make the
    script take it from there instead of downloading it, add `third-party/** binary` to `.gitattributes`, name the mpv
    commit of the build (`ec38361c56`) in `THIRD-PARTY.md`.
  - Check: run the script, then the build and `ctest`.

## 3. Approved requirements (P2, P3)

Everything approved is done.
