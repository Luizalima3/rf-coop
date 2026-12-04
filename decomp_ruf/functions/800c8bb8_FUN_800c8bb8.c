// ===== 800c8bb8 FUN_800c8bb8 =====

int FUN_800c8bb8(int param_1,int param_2)

{
  byte bVar2;
  int iVar1;
  
  bVar2 = FUN_800c8b88(param_1,param_2);
  iVar1 = FUN_800c8b78(param_1,param_2);
  iVar1 = iVar1 + (uint)bVar2;
  if (99 < iVar1) {
    iVar1 = 99;
  }
  return iVar1;
}
