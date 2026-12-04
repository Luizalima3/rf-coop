// ===== 800c8804 FUN_800c8804 =====

uint FUN_800c8804(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = FUN_800c8bb8(param_1,param_2);
  iVar2 = FUN_800c8b78(param_1,param_2);
  iVar3 = FUN_800c8c48(param_1,param_2);
  uVar4 = ((iVar1 - iVar2) * 0xf + iVar3) * 100;
  if (0xf41dc < uVar4) {
    uVar4 = 0xf41dc;
  }
  return uVar4;
}
