// Set MATRIX_IO_DELAY and optinally enable logging

#pragma once

// Default is 30, tried 5. Going from 5 to 1 increased scan rate from ~2230hz to ~2330hz
#define MATRIX_IO_DELAY 1

// Debounce notes
// On gateron clears, still get some repeat presses on 2ms
// 3ms seems to eliminate the double presses for now
// Since we're using an eager debounce algorithm, I don't think
// this would add latency (as long as we're not releasing and repressing within 5ms)
#define DEBOUNCE 3

// Comment out to disable logging
// #define ENABLE_SCANRATE_LOGGING

#ifdef ENABLE_SCANRATE_LOGGING
#    define DEBUG_MATRIX_SCAN_RATE
#endif

// Additional scan rate notes
// Enabling nkro lowered the scan rate by ~70hz (very important though)
// Enabling a solid rgb color lowers the scan rate by ~10hz
// More intensive effects seem to lower another ~5-10hz