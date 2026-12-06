/**
 * Custom Marlin 2.1.3 Configuration.h
 * Printer: Creality Ender 3 Neo
 * Board: BIGTREETECH SKR Mini E3 V3.0 (STM32G0B1RE)
 * Probe: Creality CR Touch (5-pin Z-PROBE port, PC14 with internal pull-up)
 * Screen: Stock Ender 3 Monochrome LCD (EXP1 / CR10_STOCKDISPLAY)
 *
 * Calibrated Physical Geometry:
 * - Front-left glass corner at X=21, Y=7 from limit switches -> X_MIN_POS -21, Y_MIN_POS -7
 * - Safe travel max at X=248 (227mm on bed), Y=231 (224mm on bed) -> X_BED_SIZE 227, Y_BED_SIZE 224
 * - Nozzle-to-Probe Offset: X=-42.0, Y=-10.0
 */
#pragma once

#define CONFIGURATION_H_VERSION 02010301

//===========================================================================
//============================= Getting Started =============================
//===========================================================================

#define STRING_CONFIG_H_AUTHOR "(Ender 3 Neo, SKR Mini E3 V3.0, CR Touch)"
#define SHOW_BOOTSCREEN
#define SHOW_CUSTOM_BOOTSCREEN
#define CUSTOM_STATUS_SCREEN_IMAGE

//===========================================================================
//============================== Hardware Info ==============================
//===========================================================================

#ifndef MOTHERBOARD
  #define MOTHERBOARD BOARD_BTT_SKR_MINI_E3_V3_0
#endif

#define SERIAL_PORT 2
#define SERIAL_PORT_2 -1
#define BAUDRATE 115200

#define CUSTOM_MACHINE_NAME "Ender-3 Neo"
#define EXTRUDERS 1
#define DEFAULT_NOMINAL_FILAMENT_DIA 1.75

//===========================================================================
//============================== Stepper Drivers ============================
//===========================================================================

#define X_DRIVER_TYPE  TMC2209
#define Y_DRIVER_TYPE  TMC2209
#define Z_DRIVER_TYPE  TMC2209
#define E0_DRIVER_TYPE TMC2209

//===========================================================================
//============================= Thermal Settings ============================
//===========================================================================

#define TEMP_SENSOR_0 1
#define TEMP_SENSOR_1 0
#define TEMP_SENSOR_2 0
#define TEMP_SENSOR_3 0
#define TEMP_SENSOR_4 0
#define TEMP_SENSOR_5 0
#define TEMP_SENSOR_6 0
#define TEMP_SENSOR_7 0
#define TEMP_SENSOR_BED 1
#define TEMP_SENSOR_PROBE 0
#define TEMP_SENSOR_CHAMBER 0
#define TEMP_SENSOR_COOLER 0
#define TEMP_SENSOR_BOARD 0
#define TEMP_SENSOR_REDUNDANT 0

#define TEMP_RESIDENCY_TIME      10
#define TEMP_WINDOW               1
#define TEMP_HYSTERESIS           3

#define TEMP_BED_RESIDENCY_TIME  10
#define TEMP_BED_WINDOW           1
#define TEMP_BED_HYSTERESIS       3

#define HEATER_0_MINTEMP   5
#define BED_MINTEMP        5

#define HEATER_0_MAXTEMP 275
#define BED_MAXTEMP      125

#define HOTEND_OVERSHOOT 15
#define BED_OVERSHOOT    10
#define COOLER_OVERSHOOT  2

//===========================================================================
//============================= PID Settings ================================
//===========================================================================

#define PIDTEMP
#define BANG_MAX 255
#define PID_MAX BANG_MAX
#define PID_K1 0.95

#if ENABLED(PIDTEMP)
  #define PID_EDIT_MENU
  #define PID_AUTOTUNE_MENU
  #define PID_FUNCTIONAL_RANGE 10
  #define DEFAULT_KP 21.73
  #define DEFAULT_KI 1.54
  #define DEFAULT_KD 76.55
#endif

#define PIDTEMPBED
#define MAX_BED_POWER 255
#if ENABLED(PIDTEMPBED)
  #define DEFAULT_BED_KP 50.71
  #define DEFAULT_BED_KI 9.88
  #define DEFAULT_BED_KD 173.43
#endif

//===========================================================================
//====================== Prevent Cold Extrusion =============================
//===========================================================================

#define PREVENT_COLD_EXTRUSION
#define EXTRUDE_MINTEMP 170
#define PREVENT_LENGTHY_EXTRUDE
#define EXTRUDE_MAXLENGTH 500

//===========================================================================
//======================== Thermal Runaway Protection =======================
//===========================================================================

#define THERMAL_PROTECTION_HOTENDS
#define THERMAL_PROTECTION_BED

//===========================================================================
//============================== Endstop Settings ===========================
//===========================================================================

//#define USE_XMIN_PLUG
//#define USE_YMIN_PLUG
//#define USE_ZMIN_PLUG

#define ENDSTOPPULLUPS
#if DISABLED(ENDSTOPPULLUPS)
  #define ENDSTOPPULLUP_XMAX
  #define ENDSTOPPULLUP_YMAX
  #define ENDSTOPPULLUP_ZMAX
  #define ENDSTOPPULLUP_XMIN
  #define ENDSTOPPULLUP_YMIN
  #define ENDSTOPPULLUP_ZMIN
  #define ENDSTOPPULLUP_ZMIN_PROBE
#endif

// Explicitly enable internal 3.3V pull-up on PC14 for Creality CR Touch
#define ENDSTOPPULLUP_ZMIN_PROBE

// Mechanical endstop with COM to ground and NC to Signal uses "false" here (most common setup).
#define X_MIN_ENDSTOP_HIT_STATE HIGH
#define Y_MIN_ENDSTOP_HIT_STATE HIGH
#define Z_MIN_ENDSTOP_HIT_STATE HIGH
#define X_MAX_ENDSTOP_HIT_STATE HIGH
#define Y_MAX_ENDSTOP_HIT_STATE HIGH
#define Z_MAX_ENDSTOP_HIT_STATE HIGH
#define Z_MIN_PROBE_ENDSTOP_HIT_STATE HIGH


//===========================================================================
//============================= Movement Settings ===========================
//===========================================================================

#define DISTINCT_E_FACTORS

// Ender 3 Neo Stock Bowden Extruder (E0 = 93)
#define DEFAULT_AXIS_STEPS_PER_UNIT   { 80, 80, 400, 93 }
#define DEFAULT_MAX_FEEDRATE          { 500, 500, 5, 25 }
#define DEFAULT_MAX_ACCELERATION      { 500, 500, 100, 5000 }

#define DEFAULT_ACCELERATION          500
#define DEFAULT_RETRACT_ACCELERATION  500
#define DEFAULT_TRAVEL_ACCELERATION   1000

#define CLASSIC_JERK
#if ENABLED(CLASSIC_JERK)
  #define DEFAULT_XJERK 10.0
  #define DEFAULT_YJERK 10.0
  #define DEFAULT_ZJERK  0.3
  #define DEFAULT_EJERK  5.0
#endif

#define S_CURVE_ACCELERATION

//===========================================================================
//============================= Z Probe Options =============================
//===========================================================================

// Use dedicated 5-pin Z-PROBE port (PC14) for Z homing and probing
//#define Z_MIN_PROBE_USES_Z_MIN_ENDSTOP_PIN
#define USE_PROBE_FOR_Z_HOMING

// Enable Creality CR Touch / BLTouch
#define BLTOUCH

// Ender 3 Neo Metal Shroud Probe Offsets (42mm left, 10mm front)
#define NOZZLE_TO_PROBE_OFFSET { -42, -10, 0 }

// Keep 10mm safety margin inside all 4 edges of the usable glass bed
#define PROBING_MARGIN 10

#define XY_PROBE_FEEDRATE (133*60)
#define Z_PROBE_FEEDRATE_FAST (4*60)
#define Z_PROBE_FEEDRATE_SLOW (Z_PROBE_FEEDRATE_FAST / 2)

#define MULTIPLE_PROBING 2
#define EXTRA_PROBING    1

#define Z_CLEARANCE_DEPLOY_PROBE   10
#define Z_CLEARANCE_BETWEEN_PROBES  5
#define Z_CLEARANCE_MULTI_PROBE     5
#define Z_AFTER_PROBING           5

#define Z_PROBE_LOW_POINT          -3
#define PROBE_OFFSET_ZMIN -20
#define PROBE_OFFSET_ZMAX 20

#define Z_MIN_PROBE_REPEATABILITY_TEST

//===========================================================================
//============================= Stepper Directions ==========================
//===========================================================================

#define INVERT_X_DIR false
#define INVERT_Y_DIR false
#define INVERT_Z_DIR true
#define INVERT_E0_DIR false

//===========================================================================
//============================= Homing & Bed Size ===========================
//===========================================================================

#define X_HOME_DIR -1
#define Y_HOME_DIR -1
#define Z_HOME_DIR -1

// Calibrated Usable Bed Dimensions (0,0 = exact front-left corner of glass)
#define X_BED_SIZE 227
#define Y_BED_SIZE 224

// Physical Limit Switch Offsets from Front-Left Corner of Glass
#define X_MIN_POS -21
#define Y_MIN_POS -7
#define Z_MIN_POS 0

// Safe Travel Maximums (stops cleanly before frame stops: 227+21=248, 224+7=231)
#define X_MAX_POS X_BED_SIZE
#define Y_MAX_POS Y_BED_SIZE
#define Z_MAX_POS 250

//===========================================================================
//============================ Software Endstops ============================
//===========================================================================

#define MIN_SOFTWARE_ENDSTOPS
#if ENABLED(MIN_SOFTWARE_ENDSTOPS)
  #define MIN_SOFTWARE_ENDSTOP_X
  #define MIN_SOFTWARE_ENDSTOP_Y
  #define MIN_SOFTWARE_ENDSTOP_Z
#endif

#define MAX_SOFTWARE_ENDSTOPS
#if ENABLED(MAX_SOFTWARE_ENDSTOPS)
  #define MAX_SOFTWARE_ENDSTOP_X
  #define MAX_SOFTWARE_ENDSTOP_Y
  #define MAX_SOFTWARE_ENDSTOP_Z
#endif

//===========================================================================
//============================= Bed Leveling ================================
//===========================================================================

#define AUTO_BED_LEVELING_BILINEAR
#define RESTORE_LEVELING_AFTER_G28
//#define ENABLE_LEVELING_AFTER_G28

#if ENABLED(AUTO_BED_LEVELING_BILINEAR)
  #define GRID_MAX_POINTS_X 5
  #define GRID_MAX_POINTS_Y GRID_MAX_POINTS_X
  #define EXTRAPOLATE_BEYOND_GRID
#endif

#define LCD_BED_LEVELING
#if ENABLED(LCD_BED_LEVELING)
  #define MESH_EDIT_Z_STEP  0.025
  #define LCD_PROBE_Z_RANGE 4
  #define MESH_INSET PROBING_MARGIN
#endif

#define LCD_BED_TRAMMING
#if ENABLED(LCD_BED_TRAMMING)
  #define BED_TRAMMING_INSET_LFRB { 30, 30, 30, 30 }
  #define BED_TRAMMING_HEIGHT      0.0
  #define BED_TRAMMING_Z_HOP       4.0
  #define BED_TRAMMING_INCLUDE_CENTER
  #define BED_TRAMMING_USE_PROBE
#endif

#define Z_SAFE_HOMING
#if ENABLED(Z_SAFE_HOMING)
  #define Z_SAFE_HOMING_X_POINT X_CENTER
  #define Z_SAFE_HOMING_Y_POINT Y_CENTER
#endif

#define HOMING_FEEDRATE_MM_M { (50*60), (50*60), (4*60) }
#define VALIDATE_HOMING_ENDSTOPS

//===========================================================================
//============================= Additional Features =========================
//===========================================================================

#define EEPROM_SETTINGS
#define EEPROM_BOOT_SILENT
#define EEPROM_AUTO_INIT

#define HOST_KEEPALIVE_FEATURE
#define DEFAULT_KEEPALIVE_INTERVAL 2
#define BUSY_WHILE_HEATING

#define PREHEAT_1_LABEL       "PLA"
#define PREHEAT_1_TEMP_HOTEND 200
#define PREHEAT_1_TEMP_BED     60
#define PREHEAT_1_FAN_SPEED     0

#define PREHEAT_2_LABEL       "PETG"
#define PREHEAT_2_TEMP_HOTEND 235
#define PREHEAT_2_TEMP_BED     75
#define PREHEAT_2_FAN_SPEED     0

#define NOZZLE_PARK_FEATURE
#if ENABLED(NOZZLE_PARK_FEATURE)
  #define NOZZLE_PARK_POINT { (X_MIN_POS + 10), (Y_MAX_POS - 10), 20 }
  #define NOZZLE_PARK_XY_FEEDRATE 100
  #define NOZZLE_PARK_Z_FEEDRATE 5
#endif

#define PRINTJOB_TIMER_AUTOSTART

//===========================================================================
//============================= LCD and Display =============================
//===========================================================================

#define LCD_LANGUAGE en
#define DISPLAY_CHARSET_HD44780 JAPANESE
#define LCD_INFO_SCREEN_STYLE 0

#define SDSUPPORT
#define INDIVIDUAL_AXIS_HOMING_MENU
#define SPEAKER

// Stock Creality Ender 3 Monochrome LCD (EXP1)
#define CR10_STOCKDISPLAY

//===========================================================================
//============================= Fans & NeoPixel =============================
//===========================================================================

#define FAN_SOFT_PWM
#define SOFT_PWM_SCALE 0

#define NUM_SERVOS 1
#define SERVO_DELAY { 50 }
