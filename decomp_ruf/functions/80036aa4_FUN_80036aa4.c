// ===== 80036aa4 FUN_80036aa4 =====

int FUN_80036aa4(int *param_1,uint *param_2,uint *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  
  if (param_1[1] == 0) {
    piVar2 = (int *)(*(int *)(DAT_803a3ea0 + 4) + *param_1 * 0x10);
    if (piVar2[1] == 0) {
      if (param_2 != (uint *)0x0) {
        *param_2 = 0;
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = *piVar2 + 0x1fU & 0xffffffe0;
      }
    }
    else {
      if (param_2 != (uint *)0x0) {
        *param_2 = *piVar2 + 0x1fU & 0xffffffe0;
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = piVar2[1] + 0x1fU & 0xffffffe0;
      }
    }
    if (param_4 != (int *)0x0) {
      *param_4 = piVar2[2];
    }
    FUN_80036a44((int)param_1,(int *)param_3,param_4);
    iVar1 = DAT_803a3ea4 + piVar2[3] * 0x3c;
  }
  else {
    if (param_3 != (uint *)0x0) {
      *param_3 = *(int *)(param_1[0xc] + 0x34) + 0x1fU & 0xffffffe0;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
    FUN_80036a44((int)param_1,(int *)param_3,param_4);
    iVar1 = param_1[0xc];
  }
  return iVar1;
}
