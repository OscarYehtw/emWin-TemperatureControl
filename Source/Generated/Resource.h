/*********************************************************************
*                     SEGGER Microcontroller GmbH                    *
*        Solutions for real time microcontroller applications        *
**********************************************************************
*                                                                    *
*        (c) 1996 - 2025  SEGGER Microcontroller GmbH                *
*                                                                    *
*        Internet: www.segger.com    Support:  support@segger.com    *
*                                                                    *
**********************************************************************
----------------------------------------------------------------------
File        : Resource.h
Purpose     : Generated file do NOT edit!
---------------------------END-OF-HEADER------------------------------
*/

#ifndef RESOURCE_H
#define RESOURCE_H

#include "AppWizard.h"

/*********************************************************************
*
*       Text
*/
#define ID_TEXT_0 0
#define ID_TEXT_1 1
#define ID_TEXT_2 2
#define ID_TEXT_On 3
#define ID_TEXT_Off 4
#define ID_TEXT_Auto 5
#define ID_TEXT_3 6
#define ID_TEXT_4 7
#define ID_TEXT_5 8
#define ID_TEXT_6 9
#define ID_TEXT_7 10
#define ID_TEXT_8 11
#define ID_TEXT_9 12
#define ID_TEXT_10 13
#define ID_TEXT_11 14

extern GUI_CONST_STORAGE unsigned char acAPPW_Language_0[];

/*********************************************************************
*
*       Font data
*/
extern APPW_FONT APPW__aFont[3];

/*********************************************************************
*
*       Fonts
*/
extern GUI_CONST_STORAGE unsigned char acNettoOT_24_Normal_EXT_AA4[];
extern GUI_CONST_STORAGE unsigned char acRoboto_16_Normal_EXT_AA4[];
extern GUI_CONST_STORAGE unsigned char acRoboto_24_Normal_EXT_AA4[];

/*********************************************************************
*
*       Images
*/
extern GUI_CONST_STORAGE unsigned char acSeggerLogo_80x40[];
extern GUI_CONST_STORAGE unsigned char acButtonRound_48x21[];
extern GUI_CONST_STORAGE unsigned char acButtonRoundPressed_48x21[];
extern GUI_CONST_STORAGE unsigned char acGradientRound_124x124[];
extern GUI_CONST_STORAGE unsigned char acKNOB_106x106[];
extern GUI_CONST_STORAGE unsigned char acGreenGlowMarker_16x9[];

/*********************************************************************
*
*       Variables
*/
#define ID_VAR_INDEX (GUI_ID_USER + 2050)
#define ID_VAR_TEMP_C (GUI_ID_USER + 2049)
#define ID_VAR_TEMP_BR (GUI_ID_USER + 2051)
#define ID_VAR_TEMP_LR (GUI_ID_USER + 2052)
#define ID_VAR_TEMP_KT (GUI_ID_USER + 2053)
#define ID_VAR_TEMP_FR (GUI_ID_USER + 2054)
#define ID_VAR_TEMP_DR (GUI_ID_USER + 2055)
#define ID_VAR_POS_Y0 (GUI_ID_USER + 2048)
#define ID_VAR_ANIM_ACTIVE (GUI_ID_USER + 2056)
#define ID_VAR_TEMP (GUI_ID_USER + 2057)
#define ID_VAR_TEMP_BR_C (GUI_ID_USER + 2058)
#define ID_VAR_TEMP_LR_C (GUI_ID_USER + 2059)
#define ID_VAR_TEMP_KT_C (GUI_ID_USER + 2060)
#define ID_VAR_TEMP_FR_C (GUI_ID_USER + 2061)
#define ID_VAR_TEMP_DR_C (GUI_ID_USER + 2062)
#define ID_VAR_FAN_BR (GUI_ID_USER + 2063)
#define ID_VAR_FAN_LR (GUI_ID_USER + 2064)
#define ID_VAR_FAN_KT (GUI_ID_USER + 2065)
#define ID_VAR_FAN_FR (GUI_ID_USER + 2066)
#define ID_VAR_FAN_DR (GUI_ID_USER + 2067)
#define ID_VAR_FAN (GUI_ID_USER + 2068)
#define ID_VAR_COLOR_BLUE (GUI_ID_USER + 2069)
#define ID_VAR_COLOR_GREEN (GUI_ID_USER + 2070)
#define ID_VAR_COLOR_ORANGE (GUI_ID_USER + 2071)
#define ID_VAR_COLOR_0 (GUI_ID_USER + 2072)
#define ID_VAR_COLOR_1 (GUI_ID_USER + 2073)
#define ID_VAR_COLOR_POS (GUI_ID_USER + 2074)
#define ID_VAR_COLOR_YELLOW (GUI_ID_USER + 2077)
#define ID_VAR_COLOR_WHITE (GUI_ID_USER + 2078)
#define ID_VAR_COLOR_BR (GUI_ID_USER + 2075)
#define ID_VAR_COLOR_LR (GUI_ID_USER + 2076)
#define ID_VAR_COLOR_KT (GUI_ID_USER + 2079)
#define ID_VAR_COLOR_FR (GUI_ID_USER + 2080)
#define ID_VAR_COLOR_DR (GUI_ID_USER + 2081)

/*********************************************************************
*
*       Animations
*/
#define ID_ANIM_ROOM (GUI_ID_USER + 0)

extern GUI_CONST_STORAGE APPW_ANIM_DATA ID_ANIM_ROOM_Data;

/*********************************************************************
*
*       Drawings
*/
#define ID_DRAW_000 (GUI_ID_USER + 0)
#define ID_DRAW_001 (GUI_ID_USER + 1)

/*********************************************************************
*
*       Screens
*/
#define ID_SCREEN_TEMP_CTRL (GUI_ID_USER + 0)

extern APPW_ROOT_INFO ID_SCREEN_TEMP_CTRL_RootInfo;

#define APPW_INITIAL_SCREEN &ID_SCREEN_TEMP_CTRL_RootInfo

/*********************************************************************
*
*       Project path
*/
#define APPW_PROJECT_PATH "C:/Users/oscar/AppData/Local/AppWizard/Workspace/TemperatureControl"

#endif  // RESOURCE_H

/*************************** End of file ****************************/
