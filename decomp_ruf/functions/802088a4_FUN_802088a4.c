// ===== 802088a4 FUN_802088a4 =====

uint FUN_802088a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (DAT_80499214 != 0x2e8) {
    uVar3 = FUN_80207af8((uint)DAT_80499214,'\'','+',param_4,param_5,param_6,param_7);
  }
  iVar1 = FUN_800c87e4(-0x7fb63b00,*(int *)(param_1 + 4));
  uVar3 = uVar3 + *(byte *)(iVar1 + 0x2d);
  if ((DAT_80571140 != (int *)0x0) &&
     (iVar1 = (**(code **)(*DAT_80571140 + 0x138))(DAT_80571140), iVar1 != 0)) {
    uVar2 = (uint)DAT_804990a1 + DAT_8049e164;
    if ((int)uVar2 < 1) {
      uVar2 = 0;
    }
    if (0x62 < (int)uVar2) {
      uVar2 = 99;
    }
    if ((int)uVar2 < 0) {
      uVar2 = 0;
    }
    uVar3 = (uint)(FLOAT_80576700 *
                   (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - DOUBLE_80576708) +
                  FLOAT_80576700 *
                  (float)((double)CONCAT44(0x43300000,uVar2 & 0xff) - DOUBLE_80576710));
  }
  return uVar3;
}
