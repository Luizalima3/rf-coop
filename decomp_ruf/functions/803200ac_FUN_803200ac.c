// ===== 803200ac FUN_803200ac =====

uint FUN_803200ac(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = 0;
  do {
    iVar2 = FUN_802de9f0(param_1,iVar2);
    if (iVar2 == 0) {
      return uVar3;
    }
    uVar1 = uVar3 & 0xffff;
    uVar3 = uVar3 + 1;
    *(int *)(param_2 + uVar1 * 4) = iVar2;
  } while ((int)(uVar3 & 0xffff) < param_3);
  return uVar3;
}
