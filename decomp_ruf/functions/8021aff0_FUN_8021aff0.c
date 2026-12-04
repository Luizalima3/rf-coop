// ===== 8021aff0 FUN_8021aff0 =====

void FUN_8021aff0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = DAT_805710ec;
  uVar1 = DAT_805710e8;
  DAT_805710ec = 0;
  FUN_8003d790(0);
  DAT_805710e8 = 0;
  FUN_8004e22c(0);
  thunk_FUN_80083eb8(param_1,param_2);
  DAT_805710ec = iVar2;
  FUN_8003d790((byte)((byte)((uint)-iVar2 >> 0x18) | (byte)((uint)iVar2 >> 0x18)) >> 7);
  DAT_805710e8 = uVar1;
  FUN_8004e22c((-uVar1 | uVar1) >> 0x1f);
  return;
}
