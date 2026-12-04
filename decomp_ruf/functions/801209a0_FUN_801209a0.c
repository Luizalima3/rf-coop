// ===== 801209a0 FUN_801209a0 =====

void FUN_801209a0(int *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  
  if ((int)param_3 < 0) {
    param_3 = *param_2;
  }
  uVar1 = FUN_803014dc(*param_1,param_3);
  param_2[0x14] = 0xffffffff;
  if ((uVar1 & 0x20) == 0) {
    if ((uVar1 & 0x40) == 0) {
      if ((uVar1 & 0x80) == 0) {
        if ((uVar1 & 0x100) == 0) {
          if ((uVar1 & 0x200) == 0) {
            if ((uVar1 & 0x400) == 0) {
              if ((uVar1 & 0x800) == 0) {
                if ((uVar1 & 0x1000) == 0) {
                  if ((uVar1 & 0x2000) != 0) {
                    param_2[0x14] = 8;
                  }
                }
                else {
                  param_2[0x14] = 7;
                }
              }
              else {
                param_2[0x14] = 6;
              }
            }
            else {
              param_2[0x14] = 5;
            }
          }
          else {
            param_2[0x14] = 4;
          }
        }
        else {
          param_2[0x14] = 3;
        }
      }
      else {
        param_2[0x14] = 2;
      }
    }
    else {
      param_2[0x14] = 1;
    }
  }
  else {
    param_2[0x14] = 0;
  }
  return;
}
