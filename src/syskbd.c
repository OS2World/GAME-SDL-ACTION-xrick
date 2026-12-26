/*
 * xrick/src/syskbd.c
 *
 * Copyright (C) 1998-2002 BigOrno (bigorno@bigorno.net). All rights reserved.
 *
 * The use and distribution terms for this software are contained in the file
 * named README, which can be found in the root of this distribution. By
 * using this software in any fashion, you are agreeing to be bound by the
 * terms of this license.
 *
 * You must not remove this notice, or any other, from this software.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <SDL3/SDL.h>
#include "sdl12_compat.h"

#include "system.h"

U8 syskbd_up = SDLK_O;
U8 syskbd_down = SDLK_K;
U8 syskbd_left = SDLK_Z;
U8 syskbd_right = SDLK_X;
U8 syskbd_pause = SDLK_P;
U8 syskbd_end = SDLK_E;
U8 syskbd_xtra = SDLK_ESCAPE;
U8 syskbd_fire = SDLK_SPACE;

/* eof */


