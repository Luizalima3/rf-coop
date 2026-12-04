// ===== 80208298 FUN_80208298 =====

uint FUN_80208298(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (DAT_80499214 != 0x2e8) {
    uVar3 = FUN_80207af8((uint)DAT_80499214,'\x1f',-1,param_4,param_5,param_6,param_7);
  }
  uVar1 = FUN_800c89e4(-0x7fb63b00,*(int *)(param_1 + 4));
  uVar3 = uVar3 + (uVar1 & 0xffff);
  if ((DAT_80571140 != (int *)0x0) &&
     (iVar2 = (**(code **)(*DAT_80571140 + 0x138))(DAT_80571140), iVar2 != 0)) {
    uVar1 = (uint)DAT_8049909a + DAT_8049e144;
    if ((int)uVar1 < 1) {
      uVar1 = 0;
    }
    if (0x3e6 < (int)uVar1) {
      uVar1 = 999;
    }
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar3 = (uint)(FLOAT_80576700 *
                   (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - DOUBLE_80576708) +
                  FLOAT_80576700 *
                  (float)((double)CONCAT44(0x43300000,uVar1 & 0xffff) - DOUBLE_80576710));
  }
  return uVar3;
}
