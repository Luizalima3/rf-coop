// ===== 8030e960 FUN_8030e960 =====

void FUN_8030e960(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  if (iVar2 == 0x52574152) {
    uVar1 = (uint)*(ushort *)((int)param_2 + 6);
    if (uVar1 < 0x100) {
      uVar1 = 0;
    }
    else {
      uVar1 = (~uVar1 | 0x100) - (0x100 - uVar1 >> 1) >> 0x1f;
    }
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    return;
  }
  iVar2 = param_2[4];
  param_1[1] = param_2[6] + (int)param_2;
  *param_1 = iVar2 + (int)param_2;
  return;
}
