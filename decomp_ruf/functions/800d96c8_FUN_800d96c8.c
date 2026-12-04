// ===== 800d96c8 FUN_800d96c8 =====

void FUN_800d96c8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    FUN_802de984((undefined4 *)(iVar1 + 0x10),param_2);
    FUN_802de7f4((int *)(iVar1 + 4),param_2);
  }
  return;
}
