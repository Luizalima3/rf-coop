// ===== 80172094 FUN_80172094 =====

uint FUN_80172094(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x16f8);
  if (param_2 == 5) {
    if (uVar2 == 3) {
      uVar3 = 2;
      do {
        uVar2 = FUN_80172618(param_1,uVar3,0);
        if (uVar2 != 0) goto LAB_80172290;
        uVar3 = uVar3 - 1;
      } while (-1 < (int)uVar3);
      uVar2 = 3;
    }
    else {
      uVar3 = uVar2 - 1;
      if ((int)uVar3 < 0) {
        uVar3 = 3;
      }
      if (((int)uVar3 < 0) && (uVar1 = FUN_80172618(param_1,3,0), uVar1 != 0)) {
        uVar3 = 3;
      }
      else {
        do {
          uVar1 = FUN_80172618(param_1,uVar3,0);
          if (uVar1 != 0) break;
          uVar3 = uVar3 - 1;
          if ((int)uVar3 < 0) {
            uVar3 = FUN_80172618(param_1,3,0);
            if (uVar3 != 0) {
              return 3;
            }
            uVar3 = 2;
          }
        } while (uVar3 != uVar2);
      }
LAB_80172290:
      uVar2 = uVar3;
    }
  }
  else if ((param_2 < 5) && (3 < param_2)) {
    if (uVar2 == 3) {
      uVar3 = 0;
      do {
        uVar2 = FUN_80172618(param_1,uVar3,0);
        if (uVar2 != 0) goto LAB_801721c4;
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < 3);
      uVar2 = 3;
    }
    else {
      uVar3 = uVar2 + 1;
      if (3 < (int)uVar3) {
        uVar3 = 0;
      }
      if (((int)uVar3 < 3) || (uVar1 = FUN_80172618(param_1,3,0), uVar1 == 0)) {
        do {
          uVar1 = FUN_80172618(param_1,uVar3,0);
          if (uVar1 != 0) break;
          uVar3 = uVar3 + 1;
          uVar3 = uVar3 & ~(-(uint)(3 < uVar3) - ((int)uVar3 >> 0x1f));
          if (2 < (int)uVar3) {
            uVar1 = FUN_80172618(param_1,3,0);
            if (uVar1 != 0) {
              return 3;
            }
            uVar3 = (int)uVar3 % 3;
          }
        } while (uVar3 != uVar2);
      }
      else {
        uVar3 = 3;
      }
LAB_801721c4:
      uVar2 = uVar3;
    }
  }
  return uVar2;
}
