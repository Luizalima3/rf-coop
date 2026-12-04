// ===== 80275cb8 FUN_80275cb8 =====

undefined4 FUN_80275cb8(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (-1 < (int)param_2) {
    if (param_2 < *(uint *)(param_1 + 0xc)) {
      if ((*(uint *)(iVar1 + param_2 * 0xc) & 0xff000000) == 0) {
        *param_3 = param_1;
        iVar1 = iVar1 + param_2 * 0xc;
        param_3[1] = *(int *)(iVar1 + 4);
        param_3[2] = *(int *)(iVar1 + 8);
        return 1;
      }
    }
  }
  return 0;
}
