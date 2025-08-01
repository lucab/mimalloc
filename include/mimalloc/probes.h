/* ----------------------------------------------------------------------------
Copyright (c) 2018-2025, Microsoft Research, Daan Leijen
This is free software; you can redistribute it and/or modify it under the
terms of the MIT license. A copy of the license can be found in the file
"LICENSE" at the root of this distribution.
-----------------------------------------------------------------------------*/

#pragma once
#ifndef MIMALLOC_PROBES_H
#define MIMALLOC_PROBES_H

#define MI_PROBES_PROVIDER libmimalloc

#if MI_TRACK_PROBES

#if defined(__linux__)
#include "linux/probes.h"
#endif

#else

#define MI_TRACK_PROBES 0
#define MI_PROBE(...)
#define MI_PROBE1(...)
#define MI_PROBE2(...)
#define MI_PROBE3(...)

#endif

#endif
