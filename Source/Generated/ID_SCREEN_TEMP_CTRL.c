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
File        : ID_SCREEN_TEMP_CTRL.c
Purpose     : Generated file do NOT edit!
---------------------------END-OF-HEADER------------------------------
*/

#include "Resource.h"
#include "ID_SCREEN_TEMP_CTRL.h"

/*********************************************************************
*
*       Static data
*
**********************************************************************
*/
/*********************************************************************
*
*       _aCreate
*/
static APPW_CREATE_ITEM _aCreate[] = {
  { WM_OBJECT_WINDOW_Create,
    ID_SCREEN_TEMP_CTRL, 0,
    { { { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
      },
      0, 0, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_BOX_Create,
    ID_BOX_BG, ID_SCREEN_TEMP_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
      },
      0, 0, 0, 0, 0, 0
    },
    { 0, ID_DRAW_001 }
  },
  { WM_OBJECT_BOX_Create,
    ID_BOX_LIGHTBLUE, ID_SCREEN_TEMP_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 24, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      480, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_WINDOW_Create,
    ID_WINDOW_BG, ID_SCREEN_TEMP_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 2, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 49, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      243, 221, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_TEMP_LB0, ID_SCREEN_TEMP_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 157, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      171, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_FAN, ID_SCREEN_TEMP_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 285, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 204, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      151, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_TEMP_LB1, ID_SCREEN_TEMP_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 285, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 52, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      151, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_ROOM, ID_SCREEN_TEMP_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 6, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 23, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      64, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_FAN_STATE, ID_SCREEN_TEMP_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 124, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 23, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      64, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_TEMP1, ID_SCREEN_TEMP_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 188, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 23, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      64, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_IMAGE_Create,
    ID_IMAGE_SEGGER, ID_SCREEN_TEMP_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 394, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 4, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      80, 40, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_WINDOW_Create,
    ID_WINDOW_CTRL, ID_SCREEN_TEMP_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 298, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 81, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      124, 124, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_BOX_Create,
    ID_BOX_GRADIENT, ID_SCREEN_TEMP_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 49, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      0, 10, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_BUTTON_Create,
    ID_BUTTON_FAN_ON, ID_SCREEN_TEMP_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 313, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 236, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      48, 21, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_BUTTON_Create,
    ID_BUTTON_FAN_AUTO, ID_SCREEN_TEMP_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 361, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 236, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      48, 21, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_BOX_Create,
    ID_BOX_BR, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 1, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 1, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      241, 43, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_BOX_Create,
    ID_BOX_DR, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 1, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 45, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      241, 43, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_BOX_Create,
    ID_BOX_FR, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 1, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 89, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      241, 43, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_BOX_Create,
    ID_BOX_KT, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 1, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 133, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      241, 43, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_BOX_Create,
    ID_BOX_LR, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 1, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 177, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      241, 43, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_BOX_Create,
    ID_BOX_INDEX, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 1, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 1, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      241, 43, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_DEGR_C_BR_B, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 218, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 12, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      20, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_DEGR_C_LR_B, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 217, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 55, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      20, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_DEGR_C_KT_B, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 217, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 98, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      20, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_DEGR_C_FR_B, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 217, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 143, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      20, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_DEGR_C_DR_B, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 217, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 186, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      20, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_BR, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 5, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 12, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      81, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_LR, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 3, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 54, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      110, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_KT, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 3, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 98, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      110, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_FR, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 3, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 142, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      110, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_DR, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 3, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 187, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      110, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_BR_FAN, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 125, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 12, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      49, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_LR_FAN, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 126, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 53, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      48, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_KT_FAN, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 126, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 98, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      48, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_FR_FAN, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 126, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 142, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      48, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_DR_FAN, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 126, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 187, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      48, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_TEMP_BR_B, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 173, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 8, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      41, 32, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_TEMP_LR_B, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 173, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 50, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      40, 32, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_TEMP_KT_B, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 173, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 94, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      40, 32, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_TEMP_FR_B, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 173, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 138, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      40, 32, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_TEMP_DR_B, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 173, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 182, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      40, 32, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_BUTTON_Create,
    ID_BUTTON_BR, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 1, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      241, 43, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_BUTTON_Create,
    ID_BUTTON_LR, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 45, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      241, 43, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_BUTTON_Create,
    ID_BUTTON_KT, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 89, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      241, 43, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_BUTTON_Create,
    ID_BUTTON_FR, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 133, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      241, 43, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_BUTTON_Create,
    ID_BUTTON_DR, ID_WINDOW_BG,
    { { { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 177, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      241, 43, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_IMAGE_Create,
    ID_IMAGE_00, ID_WINDOW_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      124, 124, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_BOX_Create,
    ID_BOX_TEMP, ID_WINDOW_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 28, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 29, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      69, 69, 0, 0, 0, 0
    },
    { 0, ID_DRAW_000 }
  },
  { WM_OBJECT_ROTARY_Create,
    ID_ROTARY, ID_WINDOW_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 10, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 11, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      105, 105, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_TEMP, ID_WINDOW_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 28, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 47, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      33, 32, 0, 0, 0, 0
    },
    { 0, 0 }
  },
  { WM_OBJECT_TEXT_Create,
    ID_TEXT_DEGR_C, ID_WINDOW_CTRL,
    { { { DISPOSE_MODE_REL_PARENT, 65, 0, 0 },
        { DISPOSE_MODE_REL_PARENT, 51, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
        { DISPOSE_MODE_NULL, 0, 0, 0 },
      },
      20, 24, 0, 0, 0, 0
    },
    { 0, 0 }
  },
};

/*********************************************************************
*
*       _aGrad_00_ID_BOX_GRADIENT
*/
static GUI_CONST_STORAGE GUI_GRADIENT_INFO _aGrad_00_ID_BOX_GRADIENT[] = {
  { 0x0000, 0xff000000ul },
  { 0xffff, 0x00000000ul },
};

/*********************************************************************
*
*       _aSetup
*/
static GUI_CONST_STORAGE APPW_SETUP_ITEM _aSetup[] = {
  { ID_BOX_BG,           APPW_SET_PROP_COLOR,        { ARG_V(0xff003563) } },
  { ID_BOX_LIGHTBLUE,    APPW_SET_PROP_COLOR,        { ARG_V(0xff6b7dad) } },
  { ID_WINDOW_BG,        APPW_SET_PROP_OPAQUE,       { ARG_V(0) } },
  { ID_WINDOW_BG,        APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_TEMP_LB0,    APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_TEMP_LB0,    APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_TEMP_LB0,    APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_3) } },
  { ID_TEXT_FAN,         APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_FAN,         APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_FAN,         APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_4) } },
  { ID_TEXT_FAN,         APPW_SET_PROP_ALIGNTEXT,    { ARG_V(GUI_ALIGN_HCENTER | GUI_ALIGN_VCENTER),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_TEXT_TEMP_LB1,    APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_TEMP_LB1,    APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_TEMP_LB1,    APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_5) } },
  { ID_TEXT_TEMP_LB1,    APPW_SET_PROP_ALIGNTEXT,    { ARG_V(GUI_ALIGN_HCENTER | GUI_ALIGN_VCENTER),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_TEXT_ROOM,        APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_ROOM,        APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_ROOM,        APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_6) } },
  { ID_TEXT_FAN_STATE,   APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_FAN_STATE,   APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_FAN_STATE,   APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_7) } },
  { ID_TEXT_TEMP1,       APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_TEMP1,       APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_TEMP1,       APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_8) } },
  { ID_IMAGE_SEGGER,     APPW_SET_PROP_SBITMAP,      { ARG_VP(0, acSeggerLogo_80x40),
                                                       ARG_V(2689), } },
  { ID_WINDOW_CTRL,      APPW_SET_PROP_COLOR,        { ARG_V(0xff003563) } },
  { ID_WINDOW_CTRL,      APPW_SET_PROP_OPAQUE,       { ARG_V(0) } },
  { ID_BOX_GRADIENT,     APPW_SET_PROP_RADIUS,       { ARG_V(1) } },
  { ID_BOX_GRADIENT,     APPW_SET_PROP_GRADV,        { ARG_VP(GUI_COUNTOF(_aGrad_00_ID_BOX_GRADIENT), _aGrad_00_ID_BOX_GRADIENT) } },
  { ID_BUTTON_FAN_ON,    APPW_SET_PROP_SBITMAPS,     { ARG_VP(0, acButtonRound_48x21),
                                                       ARG_VP(0, acButtonRoundPressed_48x21), } },
  { ID_BUTTON_FAN_ON,    APPW_SET_PROP_ALIGNBITMAP,  { ARG_V(GUI_ALIGN_HCENTER | GUI_ALIGN_VCENTER),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_BUTTON_FAN_ON,    APPW_SET_PROP_ALIGNTEXT,    { ARG_V(GUI_ALIGN_HCENTER | GUI_ALIGN_VCENTER),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_BUTTON_FAN_ON,    APPW_SET_PROP_FONT,         { ARG_VPF(0, acRoboto_16_Normal_EXT_AA4, &APPW__aFont[1]) } },
  { ID_BUTTON_FAN_ON,    APPW_SET_PROP_COLORS,       { ARG_V(0xff121418),
                                                       ARG_V(0xffff5500),
                                                       ARG_V(GUI_INVALID_COLOR) } },
  { ID_BUTTON_FAN_ON,    APPW_SET_PROP_TOGGLE,       { ARG_V(0) } },
  { ID_BUTTON_FAN_ON,    APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_On) } },
  { ID_BUTTON_FAN_AUTO,  APPW_SET_PROP_SBITMAPS,     { ARG_VP(0, acButtonRound_48x21),
                                                       ARG_VP(0, acButtonRoundPressed_48x21), } },
  { ID_BUTTON_FAN_AUTO,  APPW_SET_PROP_ALIGNBITMAP,  { ARG_V(GUI_ALIGN_HCENTER | GUI_ALIGN_VCENTER),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_BUTTON_FAN_AUTO,  APPW_SET_PROP_FONT,         { ARG_VPF(0, acRoboto_16_Normal_EXT_AA4, &APPW__aFont[1]) } },
  { ID_BUTTON_FAN_AUTO,  APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_Auto) } },
  { ID_BUTTON_FAN_AUTO,  APPW_SET_PROP_COLORS,       { ARG_V(GUI_BLACK),
                                                       ARG_V(0xffff5500),
                                                       ARG_V(GUI_INVALID_COLOR) } },
  { ID_BUTTON_FAN_AUTO,  APPW_SET_PROP_TOGGLE,       { ARG_V(0) } },
  { ID_BOX_BR,           APPW_SET_PROP_COLOR,        { ARG_V(0xff003563) } },
  { ID_BOX_DR,           APPW_SET_PROP_COLOR,        { ARG_V(0xff003563) } },
  { ID_BOX_FR,           APPW_SET_PROP_COLOR,        { ARG_V(0xff003563) } },
  { ID_BOX_KT,           APPW_SET_PROP_COLOR,        { ARG_V(0xff003563) } },
  { ID_BOX_LR,           APPW_SET_PROP_COLOR,        { ARG_V(0xff003563) } },
  { ID_BOX_INDEX,        APPW_SET_PROP_COLOR,        { ARG_V(0xff335e80) } },
  { ID_TEXT_DEGR_C_BR_B, APPW_SET_PROP_FONT,         { ARG_VPF(0, acRoboto_24_Normal_EXT_AA4, &APPW__aFont[2]) } },
  { ID_TEXT_DEGR_C_BR_B, APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_0) } },
  { ID_TEXT_DEGR_C_BR_B, APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_DEGR_C_LR_B, APPW_SET_PROP_FONT,         { ARG_VPF(0, acRoboto_24_Normal_EXT_AA4, &APPW__aFont[2]) } },
  { ID_TEXT_DEGR_C_LR_B, APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_0) } },
  { ID_TEXT_DEGR_C_LR_B, APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_DEGR_C_KT_B, APPW_SET_PROP_FONT,         { ARG_VPF(0, acRoboto_24_Normal_EXT_AA4, &APPW__aFont[2]) } },
  { ID_TEXT_DEGR_C_KT_B, APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_0) } },
  { ID_TEXT_DEGR_C_KT_B, APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_DEGR_C_FR_B, APPW_SET_PROP_FONT,         { ARG_VPF(0, acRoboto_24_Normal_EXT_AA4, &APPW__aFont[2]) } },
  { ID_TEXT_DEGR_C_FR_B, APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_0) } },
  { ID_TEXT_DEGR_C_FR_B, APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_DEGR_C_DR_B, APPW_SET_PROP_FONT,         { ARG_VPF(0, acRoboto_24_Normal_EXT_AA4, &APPW__aFont[2]) } },
  { ID_TEXT_DEGR_C_DR_B, APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_0) } },
  { ID_TEXT_DEGR_C_DR_B, APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_BR,          APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_BR,          APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_BR,          APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_1) } },
  { ID_TEXT_LR,          APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_LR,          APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_LR,          APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_2) } },
  { ID_TEXT_KT,          APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_KT,          APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_KT,          APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_9) } },
  { ID_TEXT_FR,          APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_FR,          APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_FR,          APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_10) } },
  { ID_TEXT_DR,          APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_DR,          APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_DR,          APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_11) } },
  { ID_TEXT_BR_FAN,      APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_BR_FAN,      APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_BR_FAN,      APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_Off) } },
  { ID_TEXT_LR_FAN,      APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_LR_FAN,      APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_LR_FAN,      APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_On) } },
  { ID_TEXT_KT_FAN,      APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_KT_FAN,      APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_KT_FAN,      APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_Auto) } },
  { ID_TEXT_FR_FAN,      APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_FR_FAN,      APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_FR_FAN,      APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_Auto) } },
  { ID_TEXT_DR_FAN,      APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_DR_FAN,      APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_DR_FAN,      APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_Off) } },
  { ID_TEXT_TEMP_BR_B,   APPW_SET_PROP_DECMODE,      { ARG_V(0),
                                                       ARG_V(0),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_TEXT_TEMP_BR_B,   APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_TEMP_BR_B,   APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_TEMP_BR_B,   APPW_SET_PROP_ALIGNTEXT,    { ARG_V(GUI_ALIGN_RIGHT | GUI_ALIGN_VCENTER),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_TEXT_TEMP_LR_B,   APPW_SET_PROP_DECMODE,      { ARG_V(0),
                                                       ARG_V(0),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_TEXT_TEMP_LR_B,   APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_TEMP_LR_B,   APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_TEMP_LR_B,   APPW_SET_PROP_ALIGNTEXT,    { ARG_V(GUI_ALIGN_RIGHT | GUI_ALIGN_VCENTER),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_TEXT_TEMP_KT_B,   APPW_SET_PROP_DECMODE,      { ARG_V(0),
                                                       ARG_V(0),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_TEXT_TEMP_KT_B,   APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_TEMP_KT_B,   APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_TEMP_KT_B,   APPW_SET_PROP_ALIGNTEXT,    { ARG_V(GUI_ALIGN_RIGHT | GUI_ALIGN_VCENTER),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_TEXT_TEMP_FR_B,   APPW_SET_PROP_DECMODE,      { ARG_V(0),
                                                       ARG_V(0),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_TEXT_TEMP_FR_B,   APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_TEMP_FR_B,   APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_TEMP_FR_B,   APPW_SET_PROP_ALIGNTEXT,    { ARG_V(GUI_ALIGN_RIGHT | GUI_ALIGN_VCENTER),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_TEXT_TEMP_DR_B,   APPW_SET_PROP_DECMODE,      { ARG_V(0),
                                                       ARG_V(0),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_TEXT_TEMP_DR_B,   APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_TEMP_DR_B,   APPW_SET_PROP_FONT,         { ARG_VPF(0, acNettoOT_24_Normal_EXT_AA4, &APPW__aFont[0]) } },
  { ID_TEXT_TEMP_DR_B,   APPW_SET_PROP_ALIGNTEXT,    { ARG_V(GUI_ALIGN_RIGHT | GUI_ALIGN_VCENTER),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_IMAGE_00,         APPW_SET_PROP_TILE,         { ARG_V(0) } },
  { ID_IMAGE_00,         APPW_SET_PROP_SBITMAP,      { ARG_VP(0, acGradientRound_124x124),
                                                       ARG_V(12422), } },
  { ID_BOX_TEMP,         APPW_SET_PROP_COLOR,        { ARG_V(0xff4c94bc) } },
  { ID_ROTARY,           APPW_SET_PROP_SBITMAPS,     { ARG_VP(0, acKNOB_106x106),
                                                       ARG_VP(0, acGreenGlowMarker_16x9), } },
  { ID_ROTARY,           APPW_SET_PROP_POS,          { ARG_V(43) } },
  { ID_ROTARY,           APPW_SET_PROP_RANGE,        { ARG_V(1325),
                                                       ARG_V(1350) } },
  { ID_ROTARY,           APPW_SET_PROP_SPAN,         { ARG_V(0),
                                                       ARG_V(999) } },
  { ID_ROTARY,           APPW_SET_PROP_OFFSET,       { ARG_V(900) } },
  { ID_ROTARY,           APPW_SET_PROP_PERIOD,       { ARG_V(300) } },
  { ID_ROTARY,           APPW_SET_PROP_ROTATE,       { ARG_V(0) } },
  { ID_TEXT_TEMP,        APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_TEMP,        APPW_SET_PROP_RANGE,        { ARG_V(2),
                                                       ARG_V(30) } },
  { ID_TEXT_TEMP,        APPW_SET_PROP_FONT,         { ARG_VPF(0, acRoboto_24_Normal_EXT_AA4, &APPW__aFont[2]) } },
  { ID_TEXT_TEMP,        APPW_SET_PROP_ALIGNTEXT,    { ARG_V(GUI_ALIGN_RIGHT | GUI_ALIGN_VCENTER),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_TEXT_TEMP,        APPW_SET_PROP_DECMODE,      { ARG_V(0),
                                                       ARG_V(0),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_TEXT_DEGR_C,      APPW_SET_PROP_COLOR,        { ARG_V(GUI_WHITE) } },
  { ID_TEXT_DEGR_C,      APPW_SET_PROP_ALIGNTEXT,    { ARG_V(GUI_ALIGN_HCENTER | GUI_ALIGN_VCENTER),
                                                       ARG_V(0),
                                                       ARG_V(0) } },
  { ID_TEXT_DEGR_C,      APPW_SET_PROP_FONT,         { ARG_VPF(0, acRoboto_24_Normal_EXT_AA4, &APPW__aFont[2]) } },
  { ID_TEXT_DEGR_C,      APPW_SET_PROP_TEXTID,       { ARG_V(ID_TEXT_0) } },
};

/*********************************************************************
*
*       Comparison(s)
*/
static APPW_COND_COMP _aComparison_06[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsNotEqual },
};

static APPW_COND_COMP _aComparison_07[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsNotEqual },
};

static APPW_COND_COMP _aComparison_08[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsNotEqual },
};

static APPW_COND_COMP _aComparison_09[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000003, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsNotEqual },
};

static APPW_COND_COMP _aComparison_0a[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000004, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsNotEqual },
};

static APPW_COND_COMP _aComparison_12[] = {
  { { { 0x00001008, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_13[] = {
  { { { 0x00001008, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_17[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
  { { { 0x00001008, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_18[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
  { { { 0x00001008, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_19[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
  { { { 0x00001008, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_1a[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000003, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
  { { { 0x00001008, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_1b[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000004, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
  { { { 0x00001008, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_26[] = {
  { { { 0x08000813, 0, ATOM_OBJECT_VALUE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_27[] = {
  { { { 0x08000813, 0, ATOM_OBJECT_VALUE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_28[] = {
  { { { 0x08000814, 0, ATOM_OBJECT_VALUE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_29[] = {
  { { { 0x08000814, 0, ATOM_OBJECT_VALUE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_2a[] = {
  { { { 0x00001014, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_2b[] = {
  { { { 0x00001014, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_2c[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_2d[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_2e[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_2f[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000003, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_30[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000004, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_33[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
  { { { 0x0000100f, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_34[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
  { { { 0x00001010, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_35[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
  { { { 0x00001011, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_36[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000003, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
  { { { 0x00001012, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_37[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000004, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
  { { { 0x00001013, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_38[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
  { { { 0x0000100f, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_39[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
  { { { 0x00001010, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_3a[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
  { { { 0x00001011, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_3b[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000003, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
  { { { 0x00001012, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_3c[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000004, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
  { { { 0x00001013, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_3d[] = {
  { { { 0x0000100f, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_3e[] = {
  { { { 0x00001010, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_3f[] = {
  { { { 0x00001011, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_40[] = {
  { { { 0x00001012, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_41[] = {
  { { { 0x00001013, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_42[] = {
  { { { 0x0000100f, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_43[] = {
  { { { 0x00001010, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_44[] = {
  { { { 0x00001011, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_45[] = {
  { { { 0x00001012, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_46[] = {
  { { { 0x00001013, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_47[] = {
  { { { 0x0000100f, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_48[] = {
  { { { 0x00001010, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_49[] = {
  { { { 0x00001011, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_4a[] = {
  { { { 0x00001012, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_4b[] = {
  { { { 0x00001013, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_4d[] = {
  { { { 0x08000803, 0, ATOM_OBJECT_VALUE, 0 }, { 0x000001f4, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsLess },
};

static APPW_COND_COMP _aComparison_4e[] = {
  { { { 0x08000803, 0, ATOM_OBJECT_VALUE, 0 }, { 0x000001f4, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsLess },
};

static APPW_COND_COMP _aComparison_4f[] = {
  { { { 0x08000803, 0, ATOM_OBJECT_VALUE, 0 }, { 0x000001f4, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsGreaterOrEqual },
};

static APPW_COND_COMP _aComparison_50[] = {
  { { { 0x08000803, 0, ATOM_OBJECT_VALUE, 0 }, { 0x000001f4, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsGreaterOrEqual },
};

static APPW_COND_COMP _aComparison_51[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_52[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_53[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_54[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000003, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_55[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000004, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsEqual },
};

static APPW_COND_COMP _aComparison_56[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000000, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsNotEqual },
};

static APPW_COND_COMP _aComparison_57[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000001, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsNotEqual },
};

static APPW_COND_COMP _aComparison_58[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000002, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsNotEqual },
};

static APPW_COND_COMP _aComparison_59[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000003, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsNotEqual },
};

static APPW_COND_COMP _aComparison_5a[] = {
  { { { 0x00001002, 0, ATOM_VARIABLE, 0 }, { 0x00000004, 0, ATOM_CONSTANT, 0 } }, APPW__CompareIsNotEqual },
};

/*********************************************************************
*
*       Condition(s)
*/
static GUI_CONST_STORAGE APPW_COND _Condition_06 = { "A", _aComparison_06, GUI_COUNTOF(_aComparison_06) };
static GUI_CONST_STORAGE APPW_COND _Condition_07 = { "A", _aComparison_07, GUI_COUNTOF(_aComparison_07) };
static GUI_CONST_STORAGE APPW_COND _Condition_08 = { "A", _aComparison_08, GUI_COUNTOF(_aComparison_08) };
static GUI_CONST_STORAGE APPW_COND _Condition_09 = { "A", _aComparison_09, GUI_COUNTOF(_aComparison_09) };
static GUI_CONST_STORAGE APPW_COND _Condition_0a = { "A", _aComparison_0a, GUI_COUNTOF(_aComparison_0a) };
static GUI_CONST_STORAGE APPW_COND _Condition_12 = { "A", _aComparison_12, GUI_COUNTOF(_aComparison_12) };
static GUI_CONST_STORAGE APPW_COND _Condition_13 = { "A", _aComparison_13, GUI_COUNTOF(_aComparison_13) };
static GUI_CONST_STORAGE APPW_COND _Condition_17 = { "A&B", _aComparison_17, GUI_COUNTOF(_aComparison_17) };
static GUI_CONST_STORAGE APPW_COND _Condition_18 = { "A&B", _aComparison_18, GUI_COUNTOF(_aComparison_18) };
static GUI_CONST_STORAGE APPW_COND _Condition_19 = { "A&B", _aComparison_19, GUI_COUNTOF(_aComparison_19) };
static GUI_CONST_STORAGE APPW_COND _Condition_1a = { "A&B", _aComparison_1a, GUI_COUNTOF(_aComparison_1a) };
static GUI_CONST_STORAGE APPW_COND _Condition_1b = { "A&B", _aComparison_1b, GUI_COUNTOF(_aComparison_1b) };
static GUI_CONST_STORAGE APPW_COND _Condition_26 = { "A", _aComparison_26, GUI_COUNTOF(_aComparison_26) };
static GUI_CONST_STORAGE APPW_COND _Condition_27 = { "A", _aComparison_27, GUI_COUNTOF(_aComparison_27) };
static GUI_CONST_STORAGE APPW_COND _Condition_28 = { "A", _aComparison_28, GUI_COUNTOF(_aComparison_28) };
static GUI_CONST_STORAGE APPW_COND _Condition_29 = { "A", _aComparison_29, GUI_COUNTOF(_aComparison_29) };
static GUI_CONST_STORAGE APPW_COND _Condition_2a = { "A", _aComparison_2a, GUI_COUNTOF(_aComparison_2a) };
static GUI_CONST_STORAGE APPW_COND _Condition_2b = { "A", _aComparison_2b, GUI_COUNTOF(_aComparison_2b) };
static GUI_CONST_STORAGE APPW_COND _Condition_2c = { "A", _aComparison_2c, GUI_COUNTOF(_aComparison_2c) };
static GUI_CONST_STORAGE APPW_COND _Condition_2d = { "A", _aComparison_2d, GUI_COUNTOF(_aComparison_2d) };
static GUI_CONST_STORAGE APPW_COND _Condition_2e = { "A", _aComparison_2e, GUI_COUNTOF(_aComparison_2e) };
static GUI_CONST_STORAGE APPW_COND _Condition_2f = { "A", _aComparison_2f, GUI_COUNTOF(_aComparison_2f) };
static GUI_CONST_STORAGE APPW_COND _Condition_30 = { "A", _aComparison_30, GUI_COUNTOF(_aComparison_30) };
static GUI_CONST_STORAGE APPW_COND _Condition_33 = { "A&B", _aComparison_33, GUI_COUNTOF(_aComparison_33) };
static GUI_CONST_STORAGE APPW_COND _Condition_34 = { "A&B", _aComparison_34, GUI_COUNTOF(_aComparison_34) };
static GUI_CONST_STORAGE APPW_COND _Condition_35 = { "A&B", _aComparison_35, GUI_COUNTOF(_aComparison_35) };
static GUI_CONST_STORAGE APPW_COND _Condition_36 = { "A&B", _aComparison_36, GUI_COUNTOF(_aComparison_36) };
static GUI_CONST_STORAGE APPW_COND _Condition_37 = { "A&B", _aComparison_37, GUI_COUNTOF(_aComparison_37) };
static GUI_CONST_STORAGE APPW_COND _Condition_38 = { "A&B", _aComparison_38, GUI_COUNTOF(_aComparison_38) };
static GUI_CONST_STORAGE APPW_COND _Condition_39 = { "A&B", _aComparison_39, GUI_COUNTOF(_aComparison_39) };
static GUI_CONST_STORAGE APPW_COND _Condition_3a = { "A&B", _aComparison_3a, GUI_COUNTOF(_aComparison_3a) };
static GUI_CONST_STORAGE APPW_COND _Condition_3b = { "A&B", _aComparison_3b, GUI_COUNTOF(_aComparison_3b) };
static GUI_CONST_STORAGE APPW_COND _Condition_3c = { "A&B", _aComparison_3c, GUI_COUNTOF(_aComparison_3c) };
static GUI_CONST_STORAGE APPW_COND _Condition_3d = { "A", _aComparison_3d, GUI_COUNTOF(_aComparison_3d) };
static GUI_CONST_STORAGE APPW_COND _Condition_3e = { "A", _aComparison_3e, GUI_COUNTOF(_aComparison_3e) };
static GUI_CONST_STORAGE APPW_COND _Condition_3f = { "A", _aComparison_3f, GUI_COUNTOF(_aComparison_3f) };
static GUI_CONST_STORAGE APPW_COND _Condition_40 = { "A", _aComparison_40, GUI_COUNTOF(_aComparison_40) };
static GUI_CONST_STORAGE APPW_COND _Condition_41 = { "A", _aComparison_41, GUI_COUNTOF(_aComparison_41) };
static GUI_CONST_STORAGE APPW_COND _Condition_42 = { "A", _aComparison_42, GUI_COUNTOF(_aComparison_42) };
static GUI_CONST_STORAGE APPW_COND _Condition_43 = { "A", _aComparison_43, GUI_COUNTOF(_aComparison_43) };
static GUI_CONST_STORAGE APPW_COND _Condition_44 = { "A", _aComparison_44, GUI_COUNTOF(_aComparison_44) };
static GUI_CONST_STORAGE APPW_COND _Condition_45 = { "A", _aComparison_45, GUI_COUNTOF(_aComparison_45) };
static GUI_CONST_STORAGE APPW_COND _Condition_46 = { "A", _aComparison_46, GUI_COUNTOF(_aComparison_46) };
static GUI_CONST_STORAGE APPW_COND _Condition_47 = { "A", _aComparison_47, GUI_COUNTOF(_aComparison_47) };
static GUI_CONST_STORAGE APPW_COND _Condition_48 = { "A", _aComparison_48, GUI_COUNTOF(_aComparison_48) };
static GUI_CONST_STORAGE APPW_COND _Condition_49 = { "A", _aComparison_49, GUI_COUNTOF(_aComparison_49) };
static GUI_CONST_STORAGE APPW_COND _Condition_4a = { "A", _aComparison_4a, GUI_COUNTOF(_aComparison_4a) };
static GUI_CONST_STORAGE APPW_COND _Condition_4b = { "A", _aComparison_4b, GUI_COUNTOF(_aComparison_4b) };
static GUI_CONST_STORAGE APPW_COND _Condition_4d = { "A", _aComparison_4d, GUI_COUNTOF(_aComparison_4d) };
static GUI_CONST_STORAGE APPW_COND _Condition_4e = { "A", _aComparison_4e, GUI_COUNTOF(_aComparison_4e) };
static GUI_CONST_STORAGE APPW_COND _Condition_4f = { "A", _aComparison_4f, GUI_COUNTOF(_aComparison_4f) };
static GUI_CONST_STORAGE APPW_COND _Condition_50 = { "A", _aComparison_50, GUI_COUNTOF(_aComparison_50) };
static GUI_CONST_STORAGE APPW_COND _Condition_51 = { "A", _aComparison_51, GUI_COUNTOF(_aComparison_51) };
static GUI_CONST_STORAGE APPW_COND _Condition_52 = { "A", _aComparison_52, GUI_COUNTOF(_aComparison_52) };
static GUI_CONST_STORAGE APPW_COND _Condition_53 = { "A", _aComparison_53, GUI_COUNTOF(_aComparison_53) };
static GUI_CONST_STORAGE APPW_COND _Condition_54 = { "A", _aComparison_54, GUI_COUNTOF(_aComparison_54) };
static GUI_CONST_STORAGE APPW_COND _Condition_55 = { "A", _aComparison_55, GUI_COUNTOF(_aComparison_55) };
static GUI_CONST_STORAGE APPW_COND _Condition_56 = { "A", _aComparison_56, GUI_COUNTOF(_aComparison_56) };
static GUI_CONST_STORAGE APPW_COND _Condition_57 = { "A", _aComparison_57, GUI_COUNTOF(_aComparison_57) };
static GUI_CONST_STORAGE APPW_COND _Condition_58 = { "A", _aComparison_58, GUI_COUNTOF(_aComparison_58) };
static GUI_CONST_STORAGE APPW_COND _Condition_59 = { "A", _aComparison_59, GUI_COUNTOF(_aComparison_59) };
static GUI_CONST_STORAGE APPW_COND _Condition_5a = { "A", _aComparison_5a, GUI_COUNTOF(_aComparison_5a) };

/*********************************************************************
*
*       _aAction
*/
static GUI_CONST_STORAGE APPW_ACTION_ITEM _aAction[] = {
  { ID_SCREEN_TEMP_CTRL, APPW_NOTIFICATION_INITDIALOG,     ID_VAR_INDEX,        APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__APPW_NOTIFICATION_INITDIALOG,
    { ARG_V(0),
    }, 0, NULL
  },
  { ID_SCREEN_TEMP_CTRL, APPW_NOTIFICATION_INITDIALOG,     ID_VAR_TEMP_BR_C,    APPW_JOB_CALC,           ID_SCREEN_TEMP_CTRL__APPW_NOTIFICATION_INITDIALOG_5,
    { { 0 } }, 0, NULL
  },
  { ID_SCREEN_TEMP_CTRL, APPW_NOTIFICATION_INITDIALOG,     ID_VAR_TEMP_LR_C,    APPW_JOB_CALC,           ID_SCREEN_TEMP_CTRL__APPW_NOTIFICATION_INITDIALOG_4,
    { { 0 } }, 0, NULL
  },
  { ID_SCREEN_TEMP_CTRL, APPW_NOTIFICATION_INITDIALOG,     ID_VAR_TEMP_KT_C,    APPW_JOB_CALC,           ID_SCREEN_TEMP_CTRL__APPW_NOTIFICATION_INITDIALOG_3,
    { { 0 } }, 0, NULL
  },
  { ID_SCREEN_TEMP_CTRL, APPW_NOTIFICATION_INITDIALOG,     ID_VAR_TEMP_FR_C,    APPW_JOB_CALC,           ID_SCREEN_TEMP_CTRL__APPW_NOTIFICATION_INITDIALOG_2,
    { { 0 } }, 0, NULL
  },
  { ID_SCREEN_TEMP_CTRL, APPW_NOTIFICATION_INITDIALOG,     ID_VAR_TEMP_DR_C,    APPW_JOB_CALC,           ID_SCREEN_TEMP_CTRL__APPW_NOTIFICATION_INITDIALOG_1,
    { { 0 } }, 0, NULL
  },
  { ID_BUTTON_BR,        WM_NOTIFICATION_RELEASED,         ID_VAR_INDEX,        APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_BUTTON_BR__WM_NOTIFICATION_RELEASED,
    { ARG_V(0),
    }, 0, &_Condition_06
  },
  { ID_BUTTON_LR,        WM_NOTIFICATION_RELEASED,         ID_VAR_INDEX,        APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_BUTTON_LR__WM_NOTIFICATION_RELEASED,
    { ARG_V(1),
    }, 0, &_Condition_07
  },
  { ID_BUTTON_KT,        WM_NOTIFICATION_RELEASED,         ID_VAR_INDEX,        APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_BUTTON_KT__WM_NOTIFICATION_RELEASED,
    { ARG_V(2),
    }, 0, &_Condition_08
  },
  { ID_BUTTON_FR,        WM_NOTIFICATION_RELEASED,         ID_VAR_INDEX,        APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_BUTTON_FR__WM_NOTIFICATION_RELEASED,
    { ARG_V(3),
    }, 0, &_Condition_09
  },
  { ID_BUTTON_DR,        WM_NOTIFICATION_RELEASED,         ID_VAR_INDEX,        APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_BUTTON_DR__WM_NOTIFICATION_RELEASED,
    { ARG_V(4),
    }, 0, &_Condition_0a
  },
  { ID_BUTTON_BR,        WM_NOTIFICATION_RELEASED,         ID_VAR_TEMP,         APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_BUTTON_BR__WM_NOTIFICATION_RELEASED_0,
    { ARG_V(4099),
    }, 1, NULL
  },
  { ID_BUTTON_LR,        WM_NOTIFICATION_RELEASED,         ID_VAR_TEMP,         APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_BUTTON_LR__WM_NOTIFICATION_RELEASED_0,
    { ARG_V(4100),
    }, 1, NULL
  },
  { ID_BUTTON_KT,        WM_NOTIFICATION_RELEASED,         ID_VAR_TEMP,         APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_BUTTON_KT__WM_NOTIFICATION_RELEASED_0,
    { ARG_V(4101),
    }, 1, NULL
  },
  { ID_BUTTON_FR,        WM_NOTIFICATION_RELEASED,         ID_VAR_TEMP,         APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_BUTTON_FR__WM_NOTIFICATION_RELEASED_0,
    { ARG_V(4102),
    }, 1, NULL
  },
  { ID_BUTTON_DR,        WM_NOTIFICATION_RELEASED,         ID_VAR_TEMP,         APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_BUTTON_DR__WM_NOTIFICATION_RELEASED_0,
    { ARG_V(4103),
    }, 1, NULL
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_POS_Y0,       APPW_JOB_CALC,           ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED,
    { { 0 } }, 0, NULL
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    0,                   APPW_JOB_ANIMCREATE,     ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_2,
    { ARG_P(&ID_ANIM_ROOM_Data),
    }, 0, NULL
  },
  { ID_VAR_ANIM_ACTIVE,  WM_NOTIFICATION_VALUE_CHANGED,    0,                   APPW_JOB_ENABLEPID,      ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_1,
    { ARG_V(APPW_SET_OFF),
    }, 0, &_Condition_12
  },
  { ID_VAR_ANIM_ACTIVE,  WM_NOTIFICATION_VALUE_CHANGED,    0,                   APPW_JOB_ENABLEPID,      ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_0,
    { ARG_V(APPW_SET_ON),
    }, 0, &_Condition_13
  },
  { ID_SCREEN_TEMP_CTRL, APPW_NOTIFICATION_INITDIALOG,     ID_VAR_TEMP,         APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__APPW_NOTIFICATION_INITDIALOG_0,
    { ARG_V(4099),
    }, 1, NULL
  },
  { ID_ROTARY,           WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_TEMP_C,       APPW_JOB_CALC,           ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED,
    { { 0 } }, 0, NULL
  },
  { ID_VAR_TEMP_C,       WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_TEMP,        APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP__APPW_JOB_SETVALUE,
    { ARG_V(0),
    }, 0, NULL
  },
  { ID_ROTARY,           WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_TEMP_BR,      APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_3,
    { ARG_V(0),
    }, 0, &_Condition_17
  },
  { ID_ROTARY,           WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_TEMP_LR,      APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_2,
    { ARG_V(0),
    }, 0, &_Condition_18
  },
  { ID_ROTARY,           WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_TEMP_KT,      APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_1,
    { ARG_V(0),
    }, 0, &_Condition_19
  },
  { ID_ROTARY,           WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_TEMP_FR,      APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_0,
    { ARG_V(0),
    }, 0, &_Condition_1a
  },
  { ID_ROTARY,           WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_TEMP_DR,      APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_9,
    { ARG_V(0),
    }, 0, &_Condition_1b
  },
  { ID_VAR_TEMP_BR,      WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_TEMP_BR_C,    APPW_JOB_CALC,           ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_7,
    { { 0 } }, 0, NULL
  },
  { ID_VAR_TEMP_LR,      WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_TEMP_LR_C,    APPW_JOB_CALC,           ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_6,
    { { 0 } }, 0, NULL
  },
  { ID_VAR_TEMP_KT,      WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_TEMP_KT_C,    APPW_JOB_CALC,           ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_5,
    { { 0 } }, 0, NULL
  },
  { ID_VAR_TEMP_FR,      WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_TEMP_FR_C,    APPW_JOB_CALC,           ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_4,
    { { 0 } }, 0, NULL
  },
  { ID_VAR_TEMP_DR,      WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_TEMP_DR_C,    APPW_JOB_CALC,           ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_3,
    { { 0 } }, 0, NULL
  },
  { ID_VAR_TEMP_BR_C,    WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_TEMP_BR_B,   APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_BR_B__APPW_JOB_SETVALUE,
    { ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_TEMP_LR_C,    WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_TEMP_LR_B,   APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_LR_B__APPW_JOB_SETVALUE,
    { ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_TEMP_KT_C,    WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_TEMP_KT_B,   APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_KT_B__APPW_JOB_SETVALUE,
    { ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_TEMP_FR_C,    WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_TEMP_FR_B,   APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_FR_B__APPW_JOB_SETVALUE,
    { ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_TEMP_DR_C,    WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_TEMP_DR_B,   APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_DR_B__APPW_JOB_SETVALUE,
    { ARG_V(0),
    }, 0, NULL
  },
  { ID_BUTTON_FAN_ON,    WM_NOTIFICATION_RELEASED,         ID_VAR_FAN,          APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_BUTTON_FAN_ON__WM_NOTIFICATION_RELEASED,
    { ARG_V(1),
    }, 0, &_Condition_26
  },
  { ID_BUTTON_FAN_ON,    WM_NOTIFICATION_RELEASED,         ID_VAR_FAN,          APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_BUTTON_FAN_ON__WM_NOTIFICATION_RELEASED_0,
    { ARG_V(0),
    }, 0, &_Condition_27
  },
  { ID_BUTTON_FAN_AUTO,  WM_NOTIFICATION_RELEASED,         ID_VAR_FAN,          APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_BUTTON_FAN_AUTO__WM_NOTIFICATION_RELEASED,
    { ARG_V(2),
    }, 0, &_Condition_28
  },
  { ID_BUTTON_FAN_AUTO,  WM_NOTIFICATION_RELEASED,         ID_VAR_FAN,          APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_BUTTON_FAN_AUTO__WM_NOTIFICATION_RELEASED_0,
    { ARG_V(0),
    }, 0, &_Condition_29
  },
  { ID_VAR_FAN,          WM_NOTIFICATION_VALUE_CHANGED,    ID_BUTTON_FAN_ON,    APPW_JOB_CLEAR,          ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_ON__APPW_JOB_CLEAR_0,
    { { 0 } }, 0, &_Condition_2a
  },
  { ID_VAR_FAN,          WM_NOTIFICATION_VALUE_CHANGED,    ID_BUTTON_FAN_AUTO,  APPW_JOB_CLEAR,          ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_AUTO__APPW_JOB_CLEAR_0,
    { { 0 } }, 0, &_Condition_2b
  },
  { ID_VAR_FAN,          WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_FAN_BR,       APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_12,
    { ARG_V(0),
    }, 0, &_Condition_2c
  },
  { ID_VAR_FAN,          WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_FAN_LR,       APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_11,
    { ARG_V(0),
    }, 0, &_Condition_2d
  },
  { ID_VAR_FAN,          WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_FAN_KT,       APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_10,
    { ARG_V(0),
    }, 0, &_Condition_2e
  },
  { ID_VAR_FAN,          WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_FAN_FR,       APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_9,
    { ARG_V(0),
    }, 0, &_Condition_2f
  },
  { ID_VAR_FAN,          WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_FAN_DR,       APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_8,
    { ARG_V(0),
    }, 0, &_Condition_30
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_BUTTON_FAN_ON,    APPW_JOB_CLEAR,          ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_ON__APPW_JOB_CLEAR,
    { { 0 } }, 0, NULL
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_BUTTON_FAN_AUTO,  APPW_JOB_CLEAR,          ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_AUTO__APPW_JOB_CLEAR,
    { { 0 } }, 0, NULL
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_BUTTON_FAN_ON,    APPW_JOB_SET,            ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_ON__APPW_JOB_SET_0,
    { { 0 } }, 0, &_Condition_33
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_BUTTON_FAN_ON,    APPW_JOB_SET,            ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_ON__APPW_JOB_SET_3,
    { { 0 } }, 0, &_Condition_34
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_BUTTON_FAN_ON,    APPW_JOB_SET,            ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_ON__APPW_JOB_SET_2,
    { { 0 } }, 0, &_Condition_35
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_BUTTON_FAN_ON,    APPW_JOB_SET,            ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_ON__APPW_JOB_SET_1,
    { { 0 } }, 0, &_Condition_36
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_BUTTON_FAN_ON,    APPW_JOB_SET,            ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_ON__APPW_JOB_SET,
    { { 0 } }, 0, &_Condition_37
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_BUTTON_FAN_AUTO,  APPW_JOB_SET,            ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_AUTO__APPW_JOB_SET_2,
    { { 0 } }, 0, &_Condition_38
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_BUTTON_FAN_AUTO,  APPW_JOB_SET,            ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_AUTO__APPW_JOB_SET_1,
    { { 0 } }, 0, &_Condition_39
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_BUTTON_FAN_AUTO,  APPW_JOB_SET,            ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_AUTO__APPW_JOB_SET_0,
    { { 0 } }, 0, &_Condition_3a
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_BUTTON_FAN_AUTO,  APPW_JOB_SET,            ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_AUTO__APPW_JOB_SET,
    { { 0 } }, 0, &_Condition_3b
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_BUTTON_FAN_AUTO,  APPW_JOB_SET,            ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_BUTTON_FAN_AUTO__APPW_JOB_SET_3,
    { { 0 } }, 0, &_Condition_3c
  },
  { ID_VAR_FAN_BR,       WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_BR_FAN,      APPW_JOB_SETTEXT,        ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_BR_FAN__APPW_JOB_SETTEXT,
    { ARG_V(ID_TEXT_Off),
    }, 65536, &_Condition_3d
  },
  { ID_VAR_FAN_LR,       WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_LR_FAN,      APPW_JOB_SETTEXT,        ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_LR_FAN__APPW_JOB_SETTEXT,
    { ARG_V(ID_TEXT_Off),
    }, 65536, &_Condition_3e
  },
  { ID_VAR_FAN_KT,       WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_KT_FAN,      APPW_JOB_SETTEXT,        ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_KT_FAN__APPW_JOB_SETTEXT,
    { ARG_V(ID_TEXT_Off),
    }, 65536, &_Condition_3f
  },
  { ID_VAR_FAN_FR,       WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_FR_FAN,      APPW_JOB_SETTEXT,        ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_FR_FAN__APPW_JOB_SETTEXT,
    { ARG_V(ID_TEXT_Off),
    }, 65536, &_Condition_40
  },
  { ID_VAR_FAN_DR,       WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_DR_FAN,      APPW_JOB_SETTEXT,        ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DR_FAN__APPW_JOB_SETTEXT,
    { ARG_V(ID_TEXT_Off),
    }, 65536, &_Condition_41
  },
  { ID_VAR_FAN_BR,       WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_BR_FAN,      APPW_JOB_SETTEXT,        ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_BR_FAN__APPW_JOB_SETTEXT_1,
    { ARG_V(ID_TEXT_On),
    }, 65536, &_Condition_42
  },
  { ID_VAR_FAN_LR,       WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_LR_FAN,      APPW_JOB_SETTEXT,        ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_LR_FAN__APPW_JOB_SETTEXT_0,
    { ARG_V(ID_TEXT_On),
    }, 65536, &_Condition_43
  },
  { ID_VAR_FAN_KT,       WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_KT_FAN,      APPW_JOB_SETTEXT,        ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_KT_FAN__APPW_JOB_SETTEXT_0,
    { ARG_V(ID_TEXT_On),
    }, 65536, &_Condition_44
  },
  { ID_VAR_FAN_FR,       WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_FR_FAN,      APPW_JOB_SETTEXT,        ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_FR_FAN__APPW_JOB_SETTEXT_0,
    { ARG_V(ID_TEXT_On),
    }, 65536, &_Condition_45
  },
  { ID_VAR_FAN_DR,       WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_DR_FAN,      APPW_JOB_SETTEXT,        ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DR_FAN__APPW_JOB_SETTEXT_0,
    { ARG_V(ID_TEXT_On),
    }, 65536, &_Condition_46
  },
  { ID_VAR_FAN_BR,       WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_BR_FAN,      APPW_JOB_SETTEXT,        ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_BR_FAN__APPW_JOB_SETTEXT_0,
    { ARG_V(ID_TEXT_Auto),
    }, 65536, &_Condition_47
  },
  { ID_VAR_FAN_LR,       WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_LR_FAN,      APPW_JOB_SETTEXT,        ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_LR_FAN__APPW_JOB_SETTEXT_1,
    { ARG_V(ID_TEXT_Auto),
    }, 65536, &_Condition_48
  },
  { ID_VAR_FAN_KT,       WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_KT_FAN,      APPW_JOB_SETTEXT,        ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_KT_FAN__APPW_JOB_SETTEXT_1,
    { ARG_V(ID_TEXT_Auto),
    }, 65536, &_Condition_49
  },
  { ID_VAR_FAN_FR,       WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_FR_FAN,      APPW_JOB_SETTEXT,        ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_FR_FAN__APPW_JOB_SETTEXT_1,
    { ARG_V(ID_TEXT_Auto),
    }, 65536, &_Condition_4a
  },
  { ID_VAR_FAN_DR,       WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_DR_FAN,      APPW_JOB_SETTEXT,        ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DR_FAN__APPW_JOB_SETTEXT_1,
    { ARG_V(ID_TEXT_Auto),
    }, 65536, &_Condition_4b
  },
  { ID_ROTARY,           WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_COLOR_POS,    APPW_JOB_CALC,           ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_4,
    { { 0 } }, 0, NULL
  },
  { ID_ROTARY,           WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_COLOR_0,      APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_7,
    { ARG_V(4117),
    }, 65537, &_Condition_4d
  },
  { ID_ROTARY,           WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_COLOR_1,      APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_8,
    { ARG_V(4118),
    }, 65537, &_Condition_4e
  },
  { ID_ROTARY,           WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_COLOR_0,      APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_5,
    { ARG_V(4118),
    }, 65537, &_Condition_4f
  },
  { ID_ROTARY,           WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_COLOR_1,      APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__ID_ROTARY__WM_NOTIFICATION_VALUE_CHANGED_6,
    { ARG_V(4119),
    }, 65537, &_Condition_50
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_COLOR_BR,     APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_15,
    { ARG_V(4125),
    }, 65537, &_Condition_51
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_COLOR_LR,     APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_16,
    { ARG_V(4125),
    }, 65537, &_Condition_52
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_COLOR_KT,     APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_17,
    { ARG_V(4125),
    }, 65537, &_Condition_53
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_COLOR_FR,     APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_18,
    { ARG_V(4125),
    }, 65537, &_Condition_54
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_COLOR_DR,     APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_14,
    { ARG_V(4125),
    }, 65537, &_Condition_55
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_COLOR_BR,     APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_22,
    { ARG_V(4126),
    }, 65537, &_Condition_56
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_COLOR_LR,     APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_21,
    { ARG_V(4126),
    }, 65537, &_Condition_57
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_COLOR_KT,     APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_20,
    { ARG_V(4126),
    }, 65537, &_Condition_58
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_COLOR_FR,     APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_19,
    { ARG_V(4126),
    }, 65537, &_Condition_59
  },
  { ID_VAR_INDEX,        WM_NOTIFICATION_VALUE_CHANGED,    ID_VAR_COLOR_DR,     APPW_JOB_SETVALUE,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED_13,
    { ARG_V(4126),
    }, 65537, &_Condition_5a
  },
  { ID_VAR_COLOR_BR,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_BR,          APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_BR__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_BR,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_BR_FAN,      APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_BR_FAN__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_BR,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_TEMP_BR_B,   APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_BR_B__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_BR,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_DEGR_C_BR_B, APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DEGR_C_BR_B__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_LR,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_LR,          APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_LR__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_LR,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_LR_FAN,      APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_LR_FAN__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_LR,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_TEMP_LR_B,   APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_LR_B__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_LR,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_DEGR_C_LR_B, APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DEGR_C_LR_B__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_KT,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_KT,          APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_KT__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_KT,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_KT_FAN,      APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_KT_FAN__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_KT,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_TEMP_KT_B,   APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_KT_B__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_KT,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_DEGR_C_KT_B, APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DEGR_C_KT_B__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_FR,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_FR,          APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_FR__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_FR,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_FR_FAN,      APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_FR_FAN__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_FR,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_TEMP_FR_B,   APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_FR_B__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_FR,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_DEGR_C_FR_B, APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DEGR_C_FR_B__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_DR,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_DR,          APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DR__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_DR,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_DR_FAN,      APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DR_FAN__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_DR,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_TEMP_DR_B,   APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_TEMP_DR_B__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_COLOR_DR,     WM_NOTIFICATION_VALUE_CHANGED,    ID_TEXT_DEGR_C_DR_B, APPW_JOB_SETCOLOR,       ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_TEXT_DEGR_C_DR_B__APPW_JOB_SETCOLOR,
    { ARG_V(GUI_WHITE),
      ARG_V(0),
    }, 0, NULL
  },
  { ID_VAR_POS_Y0,       WM_NOTIFICATION_VALUE_CHANGED,    ID_WINDOW_BG,        APPW_JOB_INVALIDATE,     ID_SCREEN_TEMP_CTRL__WM_NOTIFICATION_VALUE_CHANGED__ID_WINDOW_BG__APPW_JOB_INVALIDATE,
    { { 0 } }, 0, NULL
  },
};

/*********************************************************************
*
*       Public data
*
**********************************************************************
*/
/*********************************************************************
*
*       ID_SCREEN_TEMP_CTRL_RootInfo
*/
APPW_ROOT_INFO ID_SCREEN_TEMP_CTRL_RootInfo = {
  ID_SCREEN_TEMP_CTRL,
  _aCreate, GUI_COUNTOF(_aCreate),
  _aSetup,  GUI_COUNTOF(_aSetup),
  _aAction, GUI_COUNTOF(_aAction),
  cbID_SCREEN_TEMP_CTRL,
  0
};

/*************************** End of file ****************************/
