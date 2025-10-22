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
File        : Resource.c
Purpose     : Generated file do NOT edit!
---------------------------END-OF-HEADER------------------------------
*/

#include "Resource.h"

/*********************************************************************
*
*       Defines
*
**********************************************************************
*/
#define _aScrollerList   NULL
#define _NumScrollers    0
#define _CreateFlags     0

/*********************************************************************
*
*       Static data
*
**********************************************************************
*/
/*********************************************************************
*
*       _apRootList
*/
static APPW_ROOT_INFO * _apRootList[] = {
  &ID_SCREEN_TEMP_CTRL_RootInfo,
};

/*********************************************************************
*
*       _NumScreens
*/
static unsigned _NumScreens = GUI_COUNTOF(_apRootList);

/*********************************************************************
*
*       _Calc_ID_VAR_TEMP_C
*/
static GUI_CONST_STORAGE APPW_ATOM _aItem_ID_VAR_TEMP_C[] = {
  { 0x08000803, 0, ATOM_OBJECT_VALUE, 0 }
};

static I32 _aCalc_ID_VAR_TEMP_C[GUI_COUNTOF(_aItem_ID_VAR_TEMP_C)];

static GUI_CONST_STORAGE APPW_CALC _Calc_ID_VAR_TEMP_C = {
  "((A*28)/1000)+2", 1, _aItem_ID_VAR_TEMP_C, _aCalc_ID_VAR_TEMP_C
};

/*********************************************************************
*
*       _Calc_ID_VAR_POS_Y0
*/
static GUI_CONST_STORAGE APPW_ATOM _aItem_ID_VAR_POS_Y0[] = {
  { 0x00001002, 0, ATOM_VARIABLE, 0 }
};

static I32 _aCalc_ID_VAR_POS_Y0[GUI_COUNTOF(_aItem_ID_VAR_POS_Y0)];

static GUI_CONST_STORAGE APPW_CALC _Calc_ID_VAR_POS_Y0 = {
  "1+(A*44)", 1, _aItem_ID_VAR_POS_Y0, _aCalc_ID_VAR_POS_Y0
};

/*********************************************************************
*
*       _Calc_ID_VAR_TEMP_BR_C
*/
static GUI_CONST_STORAGE APPW_ATOM _aItem_ID_VAR_TEMP_BR_C[] = {
  { 0x00001003, 0, ATOM_VARIABLE, 0 }
};

static I32 _aCalc_ID_VAR_TEMP_BR_C[GUI_COUNTOF(_aItem_ID_VAR_TEMP_BR_C)];

static GUI_CONST_STORAGE APPW_CALC _Calc_ID_VAR_TEMP_BR_C = {
  "((A*28)/1000)+2", 1, _aItem_ID_VAR_TEMP_BR_C, _aCalc_ID_VAR_TEMP_BR_C
};

/*********************************************************************
*
*       _Calc_ID_VAR_TEMP_LR_C
*/
static GUI_CONST_STORAGE APPW_ATOM _aItem_ID_VAR_TEMP_LR_C[] = {
  { 0x00001004, 0, ATOM_VARIABLE, 0 }
};

static I32 _aCalc_ID_VAR_TEMP_LR_C[GUI_COUNTOF(_aItem_ID_VAR_TEMP_LR_C)];

static GUI_CONST_STORAGE APPW_CALC _Calc_ID_VAR_TEMP_LR_C = {
  "((A*28)/1000)+2", 1, _aItem_ID_VAR_TEMP_LR_C, _aCalc_ID_VAR_TEMP_LR_C
};

/*********************************************************************
*
*       _Calc_ID_VAR_TEMP_KT_C
*/
static GUI_CONST_STORAGE APPW_ATOM _aItem_ID_VAR_TEMP_KT_C[] = {
  { 0x00001005, 0, ATOM_VARIABLE, 0 }
};

static I32 _aCalc_ID_VAR_TEMP_KT_C[GUI_COUNTOF(_aItem_ID_VAR_TEMP_KT_C)];

static GUI_CONST_STORAGE APPW_CALC _Calc_ID_VAR_TEMP_KT_C = {
  "((A*28)/1000)+2", 1, _aItem_ID_VAR_TEMP_KT_C, _aCalc_ID_VAR_TEMP_KT_C
};

/*********************************************************************
*
*       _Calc_ID_VAR_TEMP_FR_C
*/
static GUI_CONST_STORAGE APPW_ATOM _aItem_ID_VAR_TEMP_FR_C[] = {
  { 0x00001006, 0, ATOM_VARIABLE, 0 }
};

static I32 _aCalc_ID_VAR_TEMP_FR_C[GUI_COUNTOF(_aItem_ID_VAR_TEMP_FR_C)];

static GUI_CONST_STORAGE APPW_CALC _Calc_ID_VAR_TEMP_FR_C = {
  "((A*28)/1000)+2", 1, _aItem_ID_VAR_TEMP_FR_C, _aCalc_ID_VAR_TEMP_FR_C
};

/*********************************************************************
*
*       _Calc_ID_VAR_TEMP_DR_C
*/
static GUI_CONST_STORAGE APPW_ATOM _aItem_ID_VAR_TEMP_DR_C[] = {
  { 0x00001007, 0, ATOM_VARIABLE, 0 }
};

static I32 _aCalc_ID_VAR_TEMP_DR_C[GUI_COUNTOF(_aItem_ID_VAR_TEMP_DR_C)];

static GUI_CONST_STORAGE APPW_CALC _Calc_ID_VAR_TEMP_DR_C = {
  "((A*28)/1000)+2", 1, _aItem_ID_VAR_TEMP_DR_C, _aCalc_ID_VAR_TEMP_DR_C
};

/*********************************************************************
*
*       _Calc_ID_VAR_COLOR_POS
*/
static GUI_CONST_STORAGE APPW_ATOM _aItem_ID_VAR_COLOR_POS[] = {
  { 0x08000803, 0, ATOM_OBJECT_VALUE, 0 }
};

static I32 _aCalc_ID_VAR_COLOR_POS[GUI_COUNTOF(_aItem_ID_VAR_COLOR_POS)];

static GUI_CONST_STORAGE APPW_CALC _Calc_ID_VAR_COLOR_POS = {
  "A%500", 1, _aItem_ID_VAR_COLOR_POS, _aCalc_ID_VAR_COLOR_POS
};

/*********************************************************************
*
*       _aVarList
*/
static APPW_VAR_OBJECT _aVarList[] = {
  { ID_VAR_INDEX, 0, -1, NULL },
  { ID_VAR_TEMP_C, 0, 0, &_Calc_ID_VAR_TEMP_C },
  { ID_VAR_TEMP_BR, 0, 550, NULL },
  { ID_VAR_TEMP_LR, 0, 700, NULL },
  { ID_VAR_TEMP_KT, 0, 620, NULL },
  { ID_VAR_TEMP_FR, 0, 650, NULL },
  { ID_VAR_TEMP_DR, 0, 620, NULL },
  { ID_VAR_POS_Y0, 0, 0, &_Calc_ID_VAR_POS_Y0 },
  { ID_VAR_ANIM_ACTIVE, 0, 0, NULL },
  { ID_VAR_TEMP, 0, 0, NULL },
  { ID_VAR_TEMP_BR_C, 0, 0, &_Calc_ID_VAR_TEMP_BR_C },
  { ID_VAR_TEMP_LR_C, 0, 0, &_Calc_ID_VAR_TEMP_LR_C },
  { ID_VAR_TEMP_KT_C, 0, 0, &_Calc_ID_VAR_TEMP_KT_C },
  { ID_VAR_TEMP_FR_C, 0, 0, &_Calc_ID_VAR_TEMP_FR_C },
  { ID_VAR_TEMP_DR_C, 0, 0, &_Calc_ID_VAR_TEMP_DR_C },
  { ID_VAR_FAN_BR, 0, 0, NULL },
  { ID_VAR_FAN_LR, 0, 1, NULL },
  { ID_VAR_FAN_KT, 0, 2, NULL },
  { ID_VAR_FAN_FR, 0, 2, NULL },
  { ID_VAR_FAN_DR, 0, 0, NULL },
  { ID_VAR_FAN, 0, 0, NULL },
  { ID_VAR_COLOR_BLUE, 0, -11758404, NULL },
  { ID_VAR_COLOR_GREEN, 0, -12610484, NULL },
  { ID_VAR_COLOR_ORANGE, 0, -2589911, NULL },
  { ID_VAR_COLOR_0, 0, -16777216, NULL },
  { ID_VAR_COLOR_1, 0, -16777216, NULL },
  { ID_VAR_COLOR_POS, 0, 0, &_Calc_ID_VAR_COLOR_POS },
  { ID_VAR_COLOR_YELLOW, 0, -2698496, NULL },
  { ID_VAR_COLOR_WHITE, 0, -1, NULL },
  { ID_VAR_COLOR_BR, 0, 0, NULL },
  { ID_VAR_COLOR_LR, 0, 0, NULL },
  { ID_VAR_COLOR_KT, 0, 0, NULL },
  { ID_VAR_COLOR_FR, 0, 0, NULL },
  { ID_VAR_COLOR_DR, 0, 0, NULL },
};

/*********************************************************************
*
*       _NumVars
*/
static unsigned _NumVars = GUI_COUNTOF(_aVarList);

/*********************************************************************
*
*       _aID_ANIM_ROOM_Items
*/
static GUI_CONST_STORAGE APPW_ANIM_ITEM _aID_ANIM_ROOM_Items[] = {
  { ANIM_LINEAR,
    { 0x0000, 0x0000 },
    { { 0x00000000, 0, ATOM_CONSTANT, 0 },
      { 0x00000001, 0, ATOM_CONSTANT, 0 },
      { 0x00001008, 0, ATOM_VARIABLE, 0 }
    }
  },
  { ANIM_DECEL,
    { 0x0000, 0x7fff },
    { { 0x08000816, -50, ATOM_OBJECT_GEO, ATOM_DETAIL_Y0 },
      { 0x00001000, 0, ATOM_VARIABLE, 0 },
      { 0x08000816, 0, ATOM_OBJECT_GEO, ATOM_DETAIL_Y0 }
    }
  },
  { ANIM_DECEL,
    { 0x0000, 0x7fff },
    { { 0x08000803, 0, ATOM_OBJECT_VALUE, 0 },
      { 0x00001009, 0, ATOM_VARIABLE, 0 },
      { 0x08000803, 0, ATOM_OBJECT_VALUE, 0 }
    }
  },
  { ANIM_LINEAR,
    { 0x7fff, 0x7fff },
    { { 0x00000001, 0, ATOM_CONSTANT, 0 },
      { 0x00000000, 0, ATOM_CONSTANT, 0 },
      { 0x00001008, 0, ATOM_VARIABLE, 0 }
    }
  }
};

/*********************************************************************
*
*       ID_ANIM_ROOM_Data
*/
GUI_CONST_STORAGE APPW_ANIM_DATA ID_ANIM_ROOM_Data = { ID_ANIM_ROOM, 300, 1, 1, GUI_COUNTOF(_aID_ANIM_ROOM_Items), _aID_ANIM_ROOM_Items };

/*********************************************************************
*
*       ID_DRAW_000
*/
APPW_DRAWING_ITEM_DEF_0(_aID_DRAW_000_Item_1) {
  APPW_ID_CLEAR,
  (GUI_CONST_STORAGE APPW_DRAWING_ITEM *)NULL
};

APPW_DRAWING_ITEM_DEF_X(_aID_DRAW_000_Item_0, 4) {
  APPW_ID_SET_BLENDBKCOLOREX,
  (GUI_CONST_STORAGE APPW_DRAWING_ITEM *)&_aID_DRAW_000_Item_1,
  { { 0x00001018, 0, ATOM_VARIABLE, 0 },
    { 0x00001019, 0, ATOM_VARIABLE, 0 },
    { 0x0000101a, 0, ATOM_VARIABLE, 0 },
    { 0x000001f4, 0, ATOM_CONSTANT, 0 }
  }
};

/*********************************************************************
*
*       ID_DRAW_001
*/
APPW_DRAWING_ITEM_DEF_X(_aID_DRAW_001_Item_0, 6) {
  APPW_ID_AA_DRAW_ROUNDED_FRAME,
  (GUI_CONST_STORAGE APPW_DRAWING_ITEM *)NULL,
  { { 0x00000131, 0, ATOM_CONSTANT, 0 },
    { 0x000000e4, 0, ATOM_CONSTANT, 0 },
    { 0x000001a0, 0, ATOM_CONSTANT, 0 },
    { 0x00000108, 0, ATOM_CONSTANT, 0 },
    { 0x00000005, 0, ATOM_CONSTANT, 0 },
    { 0x00000001, 0, ATOM_CONSTANT, 0 }
  }
};

/*********************************************************************
*
*       _appDrawing
*/
static GUI_CONST_STORAGE APPW_DRAWING_ITEM * _appDrawing[] = {
  (GUI_CONST_STORAGE APPW_DRAWING_ITEM *)&_aID_DRAW_000_Item_0,
  (GUI_CONST_STORAGE APPW_DRAWING_ITEM *)&_aID_DRAW_001_Item_0
};

/*********************************************************************
*
*       _NumDrawings
*/
static unsigned _NumDrawings = GUI_COUNTOF(_appDrawing);

/*********************************************************************
*
*       _apLang
*/
static GUI_CONST_STORAGE char * _apLang[] = {
  (GUI_CONST_STORAGE char *)acAPPW_Language_0,
};

/*********************************************************************
*
*       _TextInit
*/
static GUI_CONST_STORAGE APPW_TEXT_INIT _TextInit = {
  (const char **)_apLang,
  GUI_COUNTOF(_apLang),
};

/*********************************************************************
*
*       Private data
*
**********************************************************************
*/
/*********************************************************************
*
*       Font data
*/
APPW_FONT APPW__aFont[3];

/*********************************************************************
*
*       Public code
*
**********************************************************************
*/
/*********************************************************************
*
*       APPW__GetTextInit
*/
void APPW__GetTextInit(GUI_CONST_STORAGE APPW_TEXT_INIT ** ppTextInit) {
  *ppTextInit = &_TextInit;
}

/*********************************************************************
*
*       APPW__GetResource
*/
void APPW__GetResource(APPW_ROOT_INFO         *** pppRootInfo,    int * pNumScreens,
                       APPW_VAR_OBJECT         ** ppaVarList,     int * pNumVars,
                       const APPW_SCROLLER_DEF ** ppaScrollerDef, int * pNumScrollers,
                       APPW_DRAWING_ITEM      *** pppDrawingList, int * pNumDrawings,
                                                                  int * pCreateFlags) {
  *pppRootInfo    = _apRootList;
  *ppaVarList     = _aVarList;
  *ppaScrollerDef = _aScrollerList;
  *pppDrawingList = (APPW_DRAWING_ITEM **)_appDrawing;
  *pNumScreens    = _NumScreens;
  *pNumVars       = _NumVars;
  *pNumScrollers  = _NumScrollers;
  *pNumDrawings   = _NumDrawings;
  *pCreateFlags   = _CreateFlags;
}

/*************************** End of file ****************************/
