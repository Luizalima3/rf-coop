// ===== 8016c878 FUN_8016c878 =====

void FUN_8016c878(undefined4 param_1,int param_2)

{
  bool bVar1;
  
  if ((*(uint *)(param_2 + 0xe88) & 0x8000) == 0) {
    FUN_800b31a0(param_2,*(undefined4 *)(param_2 + 0xed0));
  }
  if ((*(uint *)(param_2 + 0xe88) & 0x40) != 0) {
    FUN_800b31a0(param_2,0x13);
  }
  bVar1 = FUN_800b2ea8(param_2);
  if (bVar1) {
    FUN_800b31a0(param_2,0x13);
  }
  return;
}
