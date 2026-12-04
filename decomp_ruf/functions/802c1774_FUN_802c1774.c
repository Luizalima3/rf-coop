// ===== 802c1774 FUN_802c1774 =====

void FUN_802c1774(int param_1,int param_2)

{
  int *piVar1;
  
  if (DAT_80547470 != 0) {
    if (param_2 == -1) {
      *(undefined1 *)(DAT_80547470 + param_1 * 0x68 + 0x62) = 0;
    }
    else if (param_2 < -1) {
      if (param_2 == -3) {
        *(undefined1 *)(DAT_80547470 + param_1 * 0x68 + 0x62) = 0;
      }
      else if (-4 < param_2) {
        piVar1 = (int *)(DAT_80547470 + param_1 * 0x68);
        FUN_80226e98((int)piVar1,param_1);
        FUN_80226a70(piVar1);
        FUN_8022697c(piVar1,0x10624dd3,0,(DAT_800000f8 / 4000) * 0x32,FUN_802c1744);
      }
    }
    else if (param_2 < 1) {
      *(undefined1 *)(DAT_80547470 + param_1 * 0x68 + 0x62) = 1;
    }
  }
  return;
}
