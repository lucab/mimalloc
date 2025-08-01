# USDT Probes

This directory includes a third-party `sdt.h` header with macros to define
USDT probes on Linux.
It originates from the `systemtap` project, and its authors dedicated it to
the public domain. That makes it possible to directly embed it in this
project.

It was initially sourced from `systemtap` version 5.3:
 - Tag: `release-5.3`
 - Commit: `c4fc655170b534478a6b131292b987630c7c0865`
 - Blob: <https://sourceware.org/git/?p=systemtap.git;a=blob;f=includes/sys/sdt.h;hb=c4fc655170b534478a6b131292b987630c7c0865>

It requires some first-party configuration entries, which are provided in
`sdt-config.h`.
