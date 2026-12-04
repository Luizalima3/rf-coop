// ===== 801722b0 FUN_801722b0 =====

void FUN_801722b0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 6) {
    if (*(int *)(param_1 + 0x16f8) == 3) {
      *(undefined1 *)(param_1 + 0x16f0) = 1;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x16f4);
      iVar1 = iVar3 + -1;
      iVar4 = 7;
      if (-1 < iVar1) {
        iVar4 = iVar1;
      }
      *(int *)(param_1 + 0x16f4) = iVar4;
      while (*(uint *)(param_1 + *(int *)(param_1 + 0x16f8) * 4 + 0x1804) <=
             (uint)(*(int *)(param_1 + 0x16f4) << 3)) {
        *(int *)(param_1 + 0x16f4) = *(int *)(param_1 + 0x16f4) + -1;
      }
      if (*(int *)(param_1 + 0x16f4) == iVar3) {
        *(undefined1 *)(param_1 + 0x16f0) = 1;
      }
    }
  }
  else if (param_2 < 6) {
    if (param_2 == 4) {
      iVar4 = *(int *)(param_1 + 0x16f8);
      if (iVar4 == 3) {
        *(undefined4 *)(param_1 + 0x16f8) = 0;
        do {
          uVar2 = FUN_80172618(param_1,*(int *)(param_1 + 0x16f8),*(int *)(param_1 + 0x16f4));
          if (uVar2 != 0) {
            return;
          }
          iVar4 = *(int *)(param_1 + 0x16f8) + 1;
          *(int *)(param_1 + 0x16f8) = iVar4;
        } while (iVar4 != 3);
      }
      else {
        *(undefined4 *)(param_1 + 0x16f4) = 0;
        *(int *)(param_1 + 0x16f8) = iVar4 + 1;
        if (3 < iVar4 + 1) {
          *(undefined4 *)(param_1 + 0x16f8) = 0;
        }
        if ((*(int *)(param_1 + 0x16f8) < 3) ||
           (uVar2 = FUN_80172618(param_1,3,*(int *)(param_1 + 0x16f4)), uVar2 == 0)) {
          do {
            uVar2 = FUN_80172618(param_1,*(int *)(param_1 + 0x16f8),*(int *)(param_1 + 0x16f4));
            if (uVar2 != 0) {
              return;
            }
            uVar2 = *(int *)(param_1 + 0x16f8) + 1;
            uVar2 = uVar2 & ~(-(uint)(3 < uVar2) - ((int)uVar2 >> 0x1f));
            *(uint *)(param_1 + 0x16f8) = uVar2;
            if (2 < (int)uVar2) {
              uVar2 = FUN_80172618(param_1,3,*(int *)(param_1 + 0x16f4));
              if (uVar2 != 0) {
                *(undefined4 *)(param_1 + 0x16f8) = 3;
                return;
              }
              *(int *)(param_1 + 0x16f8) = *(int *)(param_1 + 0x16f8) % 3;
            }
          } while (*(int *)(param_1 + 0x16f8) != iVar4);
        }
        else {
          *(undefined4 *)(param_1 + 0x16f8) = 3;
        }
      }
    }
    else if (3 < param_2) {
      iVar4 = *(int *)(param_1 + 0x16f8);
      if (iVar4 == 3) {
        *(undefined4 *)(param_1 + 0x16f8) = 2;
        do {
          uVar2 = FUN_80172618(param_1,*(int *)(param_1 + 0x16f8),*(int *)(param_1 + 0x16f4));
          if (uVar2 != 0) {
            return;
          }
          iVar4 = *(int *)(param_1 + 0x16f8) + -1;
          *(int *)(param_1 + 0x16f8) = iVar4;
        } while (-1 < iVar4);
        *(undefined4 *)(param_1 + 0x16f8) = 3;
      }
      else {
        *(undefined4 *)(param_1 + 0x16f4) = 0;
        *(int *)(param_1 + 0x16f8) = iVar4 + -1;
        if (iVar4 + -1 < 0) {
          *(undefined4 *)(param_1 + 0x16f8) = 3;
        }
        if ((*(int *)(param_1 + 0x16f8) < 0) &&
           (uVar2 = FUN_80172618(param_1,3,*(int *)(param_1 + 0x16f4)), uVar2 != 0)) {
          *(undefined4 *)(param_1 + 0x16f8) = 3;
        }
        else {
          do {
            uVar2 = FUN_80172618(param_1,*(int *)(param_1 + 0x16f8),*(int *)(param_1 + 0x16f4));
            if (uVar2 != 0) {
              return;
            }
            iVar1 = *(int *)(param_1 + 0x16f8) + -1;
            *(int *)(param_1 + 0x16f8) = iVar1;
            if (iVar1 < 0) {
              uVar2 = FUN_80172618(param_1,3,*(int *)(param_1 + 0x16f4));
              if (uVar2 != 0) {
                *(undefined4 *)(param_1 + 0x16f8) = 3;
                return;
              }
              *(undefined4 *)(param_1 + 0x16f8) = 2;
            }
          } while (*(int *)(param_1 + 0x16f8) != iVar4);
        }
      }
    }
  }
  else if (param_2 < 8) {
    if (*(int *)(param_1 + 0x16f8) == 3) {
      *(undefined1 *)(param_1 + 0x16f0) = 1;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x16f4);
      iVar1 = iVar3 + 1;
      iVar4 = iVar1 >> 0x1f;
      iVar4 = (iVar4 * 8 | (uint)(iVar1 * 0x20000000 + iVar4) >> 0x1d) - iVar4;
      *(int *)(param_1 + 0x16f4) = iVar4;
      if (*(uint *)(param_1 + *(int *)(param_1 + 0x16f8) * 4 + 0x1804) <= (uint)(iVar4 * 8)) {
        *(undefined4 *)(param_1 + 0x16f4) = 0;
      }
      if (*(int *)(param_1 + 0x16f4) == iVar3) {
        *(undefined1 *)(param_1 + 0x16f0) = 1;
      }
    }
  }
  return;
}
