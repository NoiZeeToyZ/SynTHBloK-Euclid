# SynTHBloK Euclid

[![Fuzz test](https://github.com/NoiZeeToyZ/SynTHBloK-Euclid/actions/workflows/fuzz.yml/badge.svg)](https://github.com/NoiZeeToyZ/SynTHBloK-Euclid/actions/workflows/fuzz.yml)

A free VCV Rack 2 plugin by **NoiZee ToyZ** (part of the SynTHBloK series).

![Euclid](images/Euclid.png)

| Module | What it does |
|---|---|
| **Euclid** | Four-channel Euclidean rhythm generator: steps, hits and rotate per channel, clock/reset/run inputs, 10 ms trigger outputs for drums and gates |

## Install

In VCV Rack 2: **Library**, search **SynTHBloK Euclid**, **Add**.

## Build

```
make RACK_DIR=/path/to/Rack-SDK   # or: make dist / make install
```

## Testing

Every module is fuzz-tested on each change and weekly: built with AddressSanitizer + UBSan and given thousands of random actions (knobs, 0-16 channel inputs, NaN / Inf voltages, sample-rate changes, reset / bypass, save + load). See the Fuzz badge above. It uses the public [Module Fuzzer for VCV Rack](https://github.com/marketplace/actions/module-fuzzer-for-vcv-rack) GitHub Action.

## Licence

GPL-3.0-or-later (see `LICENSE.txt`). The SynTHBloK and NoiZee ToyZ names and logos are not covered by the licence.
