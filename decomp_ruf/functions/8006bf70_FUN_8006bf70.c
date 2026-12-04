// ===== 8006bf70 FUN_8006bf70 =====

int FUN_8006bf70(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = (&DAT_8049f7cf)[(param_2 + -0x1f8) * 0x14];
  if (bVar1 == 0) {
    return 0x21;
  }
  if ((0x239 < param_2) && (param_2 < 0x250)) {
    iVar2 = 0xe;
    goto LAB_8006c0ec;
  }
  if ((0x24f < param_2) && (param_2 < 0x266)) {
    if (bVar1 < 3) {
      iVar2 = 0xb;
    }
    else {
      iVar2 = 0xc;
    }
    goto LAB_8006c0ec;
  }
  if ((param_2 < 0x266) || (0x270 < param_2)) {
    if ((param_2 < 0x224) || (0x239 < param_2)) {
      if ((param_2 < 0x1f8) || (0x20d < param_2)) {
        if ((param_2 < 0x20e) || (0x223 < param_2)) {
          if ((param_2 < 0x27b) || (0x27f < param_2)) {
            if ((param_2 < 0x271) || (0x275 < param_2)) {
              if ((param_2 < 0x276) || (0x27a < param_2)) {
                if ((param_2 < 0x280) || (0x284 < param_2)) {
                  iVar2 = 0x21;
                }
                else {
                  iVar2 = 5;
                }
              }
              else {
                iVar2 = 7;
              }
            }
            else {
              iVar2 = 3;
            }
          }
          else {
            iVar2 = 1;
          }
        }
        else {
          iVar2 = 0x18;
        }
      }
      else {
        iVar2 = 0x11;
      }
    }
    else if (bVar1 < 3) {
      iVar2 = 0x1c;
    }
    else {
      iVar2 = 0x1d;
    }
    goto LAB_8006c0ec;
  }
  if (param_2 < 0x26c) {
    if ((param_2 != 0x266) && (param_2 < 0x269)) goto LAB_8006c028;
  }
  else if (param_2 != 0x26e) {
LAB_8006c028:
    iVar2 = 0x20;
    goto LAB_8006c0ec;
  }
  iVar2 = 0x1f;
LAB_8006c0ec:
  if ((iVar2 != 0x21) &&
     (FUN_8006d400(param_1,iVar2,(uint)*(byte *)(param_1 + 0x5c4)),
     (&DAT_80468df0)[iVar2 * 0x58] == '\0')) {
    iVar2 = 0x21;
  }
  return iVar2;
}
