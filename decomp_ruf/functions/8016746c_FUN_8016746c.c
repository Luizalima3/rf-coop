// ===== 8016746c FUN_8016746c =====

void FUN_8016746c(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar1 = FUN_800590b4(-0x7fb95e00,*(int *)(*(int *)(param_1 + 4) + 0xfc),param_2);
    FUN_80035740(*(undefined4 *)(param_1 + 0xc),uVar1,0);
  }
  return;
}
