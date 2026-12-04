// ===== 800da8b8 FUN_800da8b8 =====

undefined4 FUN_800da8b8(undefined4 param_1,int param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    if (((*(int *)(param_2 + 0x38) == 2) && ((param_3 & 0x10) != 0)) &&
       (*(int *)(param_2 + 0xe0) == 4)) {
      return 1;
    }
    uVar6 = *(uint *)(param_2 + 0x30);
    if ((uVar6 & 0x80000) == 0) {
      if ((((param_3 & 0xf00000) != 0) && ((uVar6 & 0xf00000) != 0)) &&
         ((uVar6 & 0xf00000 & param_3) != 0)) {
        return 1;
      }
      if ((param_3 & 0xfff00) == 0) {
        uVar2 = 0;
      }
      else {
        piVar3 = *(int **)(param_2 + 0x2c);
        uVar5 = 0;
        if ((piVar3 != (int *)0x0) && (piVar3[0x2e] == 0)) {
          iVar4 = piVar3[0x170];
          bVar1 = false;
          if ((0x1f7 < iVar4) && (iVar4 < 0x20e)) {
            bVar1 = true;
          }
          if (bVar1) {
            uVar5 = 0x400;
          }
          else {
            bVar1 = false;
            if ((0x20d < iVar4) && (iVar4 < 0x224)) {
              bVar1 = true;
            }
            if (bVar1) {
              uVar5 = 0x200;
            }
            else {
              bVar1 = false;
              if ((0x223 < iVar4) && (iVar4 < 0x23a)) {
                bVar1 = true;
              }
              if (bVar1) {
                uVar5 = 0x100;
              }
              else {
                bVar1 = false;
                if ((0x239 < iVar4) && (iVar4 < 0x250)) {
                  bVar1 = true;
                }
                if (bVar1) {
                  uVar5 = 0x2000;
                }
                else {
                  bVar1 = false;
                  if ((0x24f < iVar4) && (iVar4 < 0x266)) {
                    bVar1 = true;
                  }
                  if (bVar1) {
                    uVar5 = 0x4000;
                  }
                  else {
                    bVar1 = false;
                    if ((0x265 < iVar4) && (iVar4 < 0x271)) {
                      bVar1 = true;
                    }
                    if (bVar1) {
                      uVar5 = 0x80000;
                    }
                    else {
                      bVar1 = false;
                      if ((0x270 < iVar4) && (iVar4 < 0x276)) {
                        bVar1 = true;
                      }
                      if (bVar1) {
                        uVar5 = 0x8000;
                      }
                      else {
                        bVar1 = false;
                        if ((0x275 < iVar4) && (iVar4 < 0x27b)) {
                          bVar1 = true;
                        }
                        if (bVar1) {
                          uVar5 = 0x1000;
                        }
                        else {
                          bVar1 = false;
                          if ((0x27a < iVar4) && (iVar4 < 0x280)) {
                            bVar1 = true;
                          }
                          if (bVar1) {
                            uVar5 = 0x10000;
                          }
                          else {
                            bVar1 = false;
                            if ((0x27f < iVar4) && (iVar4 < 0x285)) {
                              bVar1 = true;
                            }
                            if (bVar1) {
                              uVar5 = 0x800;
                            }
                            else if (iVar4 == 0x285) {
                              uVar5 = 0x20000;
                            }
                            else if (iVar4 == 0x286) {
                              uVar5 = 0x40000;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        if (((piVar3 != (int *)0x0) && (piVar3[0x2e] == 2)) &&
           (iVar4 = (**(code **)(*piVar3 + 0x140))(), iVar4 != 0)) {
          uVar5 = 0x400;
        }
        if ((uVar5 & param_3) == 0) {
          uVar2 = 0;
        }
        else if (((param_3 & 0x10000000) == 0) || ((uVar6 & 0x200) != 0)) {
          uVar2 = 1;
        }
        else {
          uVar2 = 0;
        }
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
