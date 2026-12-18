// Set MATRIX_IO_DELAY and optinally enable logging

#pragma once

// Default is 30, trying 5
#define MATRIX_IO_DELAY 5

// Not sure if this is wise but for the sake of experimentation
#define DEBOUNCE 0

// Comment out to disable logging
// #define ENABLE_SCANRATE_LOGGING

#ifdef ENABLE_SCANRATE_LOGGING
#    define DEBUG_MATRIX_SCAN_RATE
#endif