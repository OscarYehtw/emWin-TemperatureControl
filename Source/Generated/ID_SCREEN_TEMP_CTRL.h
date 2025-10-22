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
File        : ID_SCREEN_TEMP_CTRL.h
Purpose     : Generated file do NOT edit!
---------------------------END-OF-HEADER------------------------------
*/

#ifndef ID_SCREEN_TEMP_CTRL_H
#define ID_SCREEN_TEMP_CTRL_H

#include "AppWizard.h"

/*********************************************************************
*
*       Objects
*/
#define ID_BOX_BG           (GUI_ID_USER + 35)
#define ID_BOX_LIGHTBLUE    (GUI_ID_USER + 15)
#define ID_WINDOW_BG        (GUI_ID_USER + 21)
#define ID_TEXT_TEMP_LB0    (GUI_ID_USER + 24)
#define ID_TEXT_FAN         (GUI_ID_USER + 25)
#define ID_TEXT_TEMP_LB1    (GUI_ID_USER + 26)
#define ID_TEXT_ROOM        (GUI_ID_USER + 27)
#define ID_TEXT_FAN_STATE   (GUI_ID_USER + 28)
#define ID_TEXT_TEMP1       (GUI_ID_USER + 29)
#define ID_IMAGE_SEGGER     (GUI_ID_USER + 62)
#define ID_WINDOW_CTRL      (GUI_ID_USER + 13)
#define ID_BOX_GRADIENT     (GUI_ID_USER + 12)
#define ID_BUTTON_FAN_ON    (GUI_ID_USER + 19)
#define ID_BUTTON_FAN_AUTO  (GUI_ID_USER + 20)
#define ID_BOX_BR           (GUI_ID_USER + 30)
#define ID_BOX_DR           (GUI_ID_USER + 31)
#define ID_BOX_FR           (GUI_ID_USER + 32)
#define ID_BOX_KT           (GUI_ID_USER + 33)
#define ID_BOX_LR           (GUI_ID_USER + 34)
#define ID_BOX_INDEX        (GUI_ID_USER + 22)
#define ID_TEXT_DEGR_C_BR_B (GUI_ID_USER + 16)
#define ID_TEXT_DEGR_C_LR_B (GUI_ID_USER + 23)
#define ID_TEXT_DEGR_C_KT_B (GUI_ID_USER + 44)
#define ID_TEXT_DEGR_C_FR_B (GUI_ID_USER + 49)
#define ID_TEXT_DEGR_C_DR_B (GUI_ID_USER + 61)
#define ID_TEXT_BR          (GUI_ID_USER + 7)
#define ID_TEXT_LR          (GUI_ID_USER + 10)
#define ID_TEXT_KT          (GUI_ID_USER + 42)
#define ID_TEXT_FR          (GUI_ID_USER + 48)
#define ID_TEXT_DR          (GUI_ID_USER + 60)
#define ID_TEXT_BR_FAN      (GUI_ID_USER + 17)
#define ID_TEXT_LR_FAN      (GUI_ID_USER + 18)
#define ID_TEXT_KT_FAN      (GUI_ID_USER + 41)
#define ID_TEXT_FR_FAN      (GUI_ID_USER + 47)
#define ID_TEXT_DR_FAN      (GUI_ID_USER + 59)
#define ID_TEXT_TEMP_BR_B   (GUI_ID_USER + 8)
#define ID_TEXT_TEMP_LR_B   (GUI_ID_USER + 11)
#define ID_TEXT_TEMP_KT_B   (GUI_ID_USER + 40)
#define ID_TEXT_TEMP_FR_B   (GUI_ID_USER + 46)
#define ID_TEXT_TEMP_DR_B   (GUI_ID_USER + 58)
#define ID_BUTTON_BR        (GUI_ID_USER + 6)
#define ID_BUTTON_LR        (GUI_ID_USER + 9)
#define ID_BUTTON_KT        (GUI_ID_USER + 39)
#define ID_BUTTON_FR        (GUI_ID_USER + 45)
#define ID_BUTTON_DR        (GUI_ID_USER + 57)
#define ID_IMAGE_00         (GUI_ID_USER + 14)
#define ID_BOX_TEMP         (GUI_ID_USER + 1)
#define ID_ROTARY           (GUI_ID_USER + 3)
#define ID_TEXT_TEMP        (GUI_ID_USER + 4)
#define ID_TEXT_DEGR_C      (GUI_ID_USER + 5)

/*********************************************************************
*
*       Slots
*/
void ID_SCREEN_TEMP_CTRL__APPW_NOTIFICATION_INITDIALOG                                         (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__APPW_NOTIFICATION_INITDIALOG_5                                       (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__APPW_NOTIFICATION_INITDIALOG_4                                       (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__APPW_NOTIFICATION_INITDIALOG_3                                       (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__APPW_NOTIFICATION_INITDIALOG_2                                       (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__APPW_NOTIFICATION_INITDIALOG_1                                       (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_BUTTON_BR__WM_NOTIFICATION_RELEASED                               (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_BUTTON_LR__WM_NOTIFICATION_RELEASED                               (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_BUTTON_KT__WM_NOTIFICATION_RELEASED                               (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_BUTTON_FR__WM_NOTIFICATION_RELEASED                               (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_BUTTON_DR__WM_NOTIFICATION_RELEASED                               (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_BUTTON_BR__WM_NOTIFICATION_RELEASED_0                             (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_BUTTON_LR__WM_NOTIFICATION_RELEASED_0                             (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_BUTTON_KT__WM_NOTIFICATION_RELEASED_0                             (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_BUTTON_FR__WM_NOTIFICATION_RELEASED_0                             (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_BUTTON_DR__WM_NOTIFICATION_RELEASED_0                             (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED                                        (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_2                                      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_1                                      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_0                                      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__APPW_NOTIFICATION_INITDIALOG_0                                       (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED                             (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP__APPW_JOB_SETVALUE       (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_3                           (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_2                           (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_1                           (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_0                           (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_9                           (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_7                                      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_6                                      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_5                                      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_4                                      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_3                                      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_BR_B__APPW_JOB_SETVALUE  (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_LR_B__APPW_JOB_SETVALUE  (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_KT_B__APPW_JOB_SETVALUE  (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_FR_B__APPW_JOB_SETVALUE  (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_DR_B__APPW_JOB_SETVALUE  (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_BUTTON_FAN_ON__WM_NOTIFICATION_RELEASED                           (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_BUTTON_FAN_ON__WM_NOTIFICATION_RELEASED_0                         (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_BUTTON_FAN_AUTO__WM_NOTIFICATION_RELEASED                         (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_BUTTON_FAN_AUTO__WM_NOTIFICATION_RELEASED_0                       (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_ON__APPW_JOB_CLEAR_0    (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_AUTO__APPW_JOB_CLEAR_0  (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_12                                     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_11                                     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_10                                     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_9                                      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_8                                      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_ON__APPW_JOB_CLEAR      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_AUTO__APPW_JOB_CLEAR    (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_ON__APPW_JOB_SET_0      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_ON__APPW_JOB_SET_3      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_ON__APPW_JOB_SET_2      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_ON__APPW_JOB_SET_1      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_ON__APPW_JOB_SET        (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_AUTO__APPW_JOB_SET_2    (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_AUTO__APPW_JOB_SET_1    (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_AUTO__APPW_JOB_SET_0    (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_AUTO__APPW_JOB_SET      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_AUTO__APPW_JOB_SET_3    (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_BR_FAN__APPW_JOB_SETTEXT      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_LR_FAN__APPW_JOB_SETTEXT      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_KT_FAN__APPW_JOB_SETTEXT      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_FR_FAN__APPW_JOB_SETTEXT      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DR_FAN__APPW_JOB_SETTEXT      (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_BR_FAN__APPW_JOB_SETTEXT_1    (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_LR_FAN__APPW_JOB_SETTEXT_0    (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_KT_FAN__APPW_JOB_SETTEXT_0    (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_FR_FAN__APPW_JOB_SETTEXT_0    (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DR_FAN__APPW_JOB_SETTEXT_0    (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_BR_FAN__APPW_JOB_SETTEXT_0    (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_LR_FAN__APPW_JOB_SETTEXT_1    (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_KT_FAN__APPW_JOB_SETTEXT_1    (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_FR_FAN__APPW_JOB_SETTEXT_1    (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DR_FAN__APPW_JOB_SETTEXT_1    (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_4                           (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_7                           (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_8                           (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_5                           (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_6                           (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_15                                     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_16                                     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_17                                     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_18                                     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_14                                     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_22                                     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_21                                     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_20                                     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_19                                     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_13                                     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_BR__APPW_JOB_SETCOLOR         (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_BR_FAN__APPW_JOB_SETCOLOR     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_BR_B__APPW_JOB_SETCOLOR  (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DEGR_C_BR_B__APPW_JOB_SETCOLOR(APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_LR__APPW_JOB_SETCOLOR         (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_LR_FAN__APPW_JOB_SETCOLOR     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_LR_B__APPW_JOB_SETCOLOR  (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DEGR_C_LR_B__APPW_JOB_SETCOLOR(APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_KT__APPW_JOB_SETCOLOR         (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_KT_FAN__APPW_JOB_SETCOLOR     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_KT_B__APPW_JOB_SETCOLOR  (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DEGR_C_KT_B__APPW_JOB_SETCOLOR(APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_FR__APPW_JOB_SETCOLOR         (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_FR_FAN__APPW_JOB_SETCOLOR     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_FR_B__APPW_JOB_SETCOLOR  (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DEGR_C_FR_B__APPW_JOB_SETCOLOR(APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DR__APPW_JOB_SETCOLOR         (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DR_FAN__APPW_JOB_SETCOLOR     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_DR_B__APPW_JOB_SETCOLOR  (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DEGR_C_DR_B__APPW_JOB_SETCOLOR(APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);
void ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_WINDOW_BG__APPW_JOB_INVALIDATE     (APPW_ACTION_ITEM * pAction, WM_HWIN hScreen, WM_MESSAGE * pMsg, int * pResult);

/*********************************************************************
*
*       Callback
*/
void cbID_SCREEN_TEMP_CTRL(WM_MESSAGE * pMsg);

#endif  // ID_SCREEN_TEMP_CTRL_H

/*************************** End of file ****************************/
