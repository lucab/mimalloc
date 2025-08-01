/* ----------------------------------------------------------------------------
Copyright (c) 2018-2025, Microsoft Research, Daan Leijen
This is free software; you can redistribute it and/or modify it under the
terms of the MIT license. A copy of the license can be found in the file
"LICENSE" at the root of this distribution.
-----------------------------------------------------------------------------*/

#pragma once
#ifndef MIMALLOC_LINUX_PROBES_H
#define MIMALLOC_LINUX_PROBES_H

#if MI_TRACK_PROBES

#include "sdt.h"

#define MI_PROBE(provider, probe) \
  STAP_PROBE(provider, probe)
#define MI_PROBE1(provider, probe, parm1) \
  STAP_PROBE1(provider, probe, parm1)
#define MI_PROBE2(provider, probe, parm1, parm2) \
  STAP_PROBE2(provider, probe, parm1, parm2)
#define MI_PROBE3(provider, probe, parm1, parm2, parm3) \
  STAP_PROBE3(provider, probe, parm1, parm2, parm3)
#endif

#endif
