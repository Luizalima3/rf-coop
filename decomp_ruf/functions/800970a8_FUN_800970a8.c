// ===== 800970a8 FUN_800970a8 =====

void FUN_800970a8(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_80097da4();
  iVar2 = FUN_800a2cf0((undefined4 *)*puVar1,1,param_2);
  if (iVar2 != 0) {
    FUN_800ac4c0(*(int *)(param_1 + 0x4c),1);
  }
  return;
}
