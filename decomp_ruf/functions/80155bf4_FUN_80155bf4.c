// ===== 80155bf4 FUN_80155bf4 =====

undefined4 FUN_80155bf4(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (((int)*param_2 < 0) || (4 < (int)*param_2)) {
    bVar1 = false;
  }
  else if (((int)param_2[1] < 0) || (8 < (int)param_2[1])) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((bVar1) && ((1 < param_1 - 4U || (iVar2 = FUN_8008242c(), iVar2 != 0)))) {
    do {
      iVar2 = FUN_80155b00(param_1,(int *)param_2);
      if (iVar2 != 0) {
        return 1;
      }
      uVar4 = *param_2;
      if ((uVar4 & 1) == 0) {
        uVar3 = param_2[1];
        param_2[1] = uVar3 - 1;
        if ((int)(uVar3 - 1) < 0) {
          param_2[1] = 0;
          *param_2 = uVar4 + 1;
          if (4 < (int)(uVar4 + 1)) {
            bVar1 = false;
            goto LAB_80155d14;
          }
        }
LAB_80155d10:
        bVar1 = true;
      }
      else {
        uVar3 = param_2[1];
        param_2[1] = uVar3 + 1;
        if ((int)(uVar3 + 1) < 9) goto LAB_80155d10;
        param_2[1] = 8;
        *param_2 = uVar4 + 1;
        if ((int)(uVar4 + 1) < 5) goto LAB_80155d10;
        bVar1 = false;
      }
LAB_80155d14:
    } while (bVar1);
  }
  return 0;
}
