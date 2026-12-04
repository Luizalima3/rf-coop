// ===== 800c0f50 FUN_800c0f50 =====

undefined4 FUN_800c0f50(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x14;
  uVar1 = FUN_8017dc4c(-0x7fb8a1dc);
  if ((uVar1 != 0) && (iVar2 = FUN_8017dc60((undefined4 *)&DAT_80475e24), iVar2 != 0)) {
    FUN_8017dc34(-0x7fb8a1dc);
    uVar3 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
    param_1[0x297] = 1;
  }
  return uVar3;
}
