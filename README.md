# GAME-SDL-ACTION-xrick

## 021212r4 (SDL3)

* **Ctrl+X** quits the game.
* **Alt+Enter** switches between full screen and window.

## 021212 Release 3 (SDL3)

* This version uses SDL 3 instead of SDL 2. The DLLs it needs are in the release zip; the
  kLIBC runtime (`libcn0`, `libgcc1`) must be installed. Where this file still says SDL2
  below, it describes the earlier release.
* SDL3 for OS/2 is still an alpha port. Building needs the SDL3 tree in `LIBs/LIB-SDL3`
  next to this repository (see the makefile, `SDL3DIR`).
* Tried only in an ArcaOS virtual machine.

xrick is a clone of Rick Dangerous game. 

## LICENSE
* GNU GPL Style

## COMPILE TOOLS
* gcc
* sdl1
 
## AUTHORS
* Port: Dave Yeo

## LINKS
* https://www.bigorno.net/xrick/
