// ===== 801c0900 FUN_801c0900 =====

uint FUN_801c0900(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_3 < 0) {
    iVar2 = *(int *)(param_1 + 0x94);
    uVar4 = iVar2 + *(int *)(param_1 + 0xbc) * 0xc;
  }
  else {
    iVar3 = param_1 + param_3 * 4;
    iVar2 = *(int *)(iVar3 + 0x74);
    uVar4 = iVar2 + *(int *)(iVar3 + 0x9c) * 0xc;
  }
  uVar5 = 0;
  if ((-1 < param_2) && (uVar1 = iVar2 + param_2 * 0xc, uVar1 < uVar4)) {
    uVar5 = uVar1;
  }
  return uVar5;
}
