// ===== 80088d34 FUN_80088d34 =====

undefined4 FUN_80088d34(int param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  
  pfVar3 = (float *)(param_1 + 0x2a7c);
  uVar2 = 0;
  iVar4 = param_1;
  while ((*(int *)(iVar4 + 0x2a74) != 1 ||
         (iVar1 = FUN_800b67a0(pfVar3,param_2,param_3), iVar1 == 0))) {
    uVar2 = uVar2 + 1;
    pfVar3 = pfVar3 + 0xb;
    iVar4 = iVar4 + 0x2c;
    if (0x27 < uVar2) {
      return 0;
    }
  }
  *param_4 = *(undefined4 *)(param_1 + uVar2 * 0x2c + 0x2a78);
  return 1;
}
