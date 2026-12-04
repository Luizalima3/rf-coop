// ===== 802080c0 FUN_802080c0 =====

uint FUN_802080c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_80499214 != 0x2e8) {
    uVar1 = FUN_80207af8((uint)DAT_80499214,'!',-1,param_4,param_5,param_6,param_7);
    iVar3 = uVar1 * 100;
  }
  uVar1 = FUN_800c8804(-0x7fb63b00,*(int *)(param_1 + 4));
  uVar1 = iVar3 + uVar1;
  uVar2 = FUN_800c8888(-0x7fb63b00,*(int *)(param_1 + 4));
  if (uVar1 < uVar2) {
    FUN_800c8898(-0x7fb63b00,*(int *)(param_1 + 4),uVar1);
  }
  return uVar1;
}
