// ===== 80126888 FUN_80126888 =====

undefined4 FUN_80126888(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_80126834(param_1);
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_1 + 0x1c) + 0x7b0),&DAT_80339e0b,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 4),1);
  }
  return 1;
}
