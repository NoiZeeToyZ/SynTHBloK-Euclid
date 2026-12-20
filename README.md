# EUCLID

A free VCV Rack 2 module by **NoiZee ToyZ**, part of **[SynTHBloK](https://github.com/NoiZeeToyZ/SynTHBloK)**.

> **To use it, install SynTHBloK.** This repo shows the module's code, pictures and history. The module itself ships
> in SynTHBloK 2.4.1, the one free plugin with all 31 NoiZee ToyZ modules, so it never shows up twice in your rack.
> In VCV Rack: **Library**, search **SynTHBloK**, **Add**. Or download it from the [SynTHBloK releases](https://github.com/NoiZeeToyZ/SynTHBloK/releases).

<img src="images/Euclid.png" height="380" alt="Euclid in VCV Rack">

Four rhythm channels from one clock. Each one spreads a number of hits as evenly as it can over a number of steps.

## First patch

1. Patch a 1/16 clock into **CLOCK**.
2. Patch **CH 1** to a kick's trigger input.
3. Set CH 1 to **STEPS** 16 and **HITS** 4 for four to the floor.
4. Patch **CH 2** to a hat, and try **HITS** 5 or 7.

Give the channels different **STEPS** and they drift against each other, for longer patterns that take time to repeat.

## Knobs, one set per channel

| Knob | What it does |
|---|---|
| **STEPS** | Length of the pattern, 1 to 32 |
| **HITS** | How many of those steps play. It can't go past STEPS. |
| **ROTATE** | Moves the pattern along, so it starts in a different place |

## Jacks

| Jack | What it does |
|---|---|
| **CLOCK** | Every pulse moves all four channels on by one step |
| **RESET** | All four start again from step 1 on the next clock |
| **RUN** | A gate: the channels play while it is high. With no cable, they always play. |
| **CH 1** to **CH 4** | A 10 V trigger, 10 ms long, on every hit |

## In this repo

Module: **Euclid**. Code as in SynTHBloK 2.4.1:

- [`src/BoldFont.hpp`](src/BoldFont.hpp)
- [`src/JackRings.hpp`](src/JackRings.hpp)
- [`src/NztGrayKnob.hpp`](src/NztGrayKnob.hpp)
- [`src/NztTitleFont.hpp`](src/NztTitleFont.hpp)
- [`src/SynTHBloKEuclid.cpp`](src/SynTHBloKEuclid.cpp)
- [`src/SynTHBloKEuclid_layout.hpp`](src/SynTHBloKEuclid_layout.hpp)
- [`src/plugin.hpp`](src/plugin.hpp)

To build it, build the whole plugin: [NoiZeeToyZ/SynTHBloK](https://github.com/NoiZeeToyZ/SynTHBloK) (`make`, `make dist`, `make install`).

## History

- [This repo's history](https://github.com/NoiZeeToyZ/SynTHBloK-Euclid/commits): from when EUCLID was its own plugin, then these updates from SynTHBloK
- [Every change to `src/SynTHBloKEuclid.cpp` in SynTHBloK](https://github.com/NoiZeeToyZ/SynTHBloK/commits/master/src/SynTHBloKEuclid.cpp)
- [All SynTHBloK releases](https://github.com/NoiZeeToyZ/SynTHBloK/releases)

## Licence

GPL-3.0-or-later (see `LICENSE.txt`). The SynTHBloK and NoiZee ToyZ names and logos are not covered by the licence.

[NoiZee ToyZ on GitHub](https://github.com/NoiZeeToyZ) · [noizeetoyz.liquidnick.com](https://noizeetoyz.liquidnick.com)
