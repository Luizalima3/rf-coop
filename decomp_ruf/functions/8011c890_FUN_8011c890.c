// ===== 8011c890 FUN_8011c890 =====

void FUN_8011c890(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_802550d4(param_4);
  uVar2 = 0x2f;
  if (uVar1 < 0x30) {
    uVar2 = uVar1;
  }
  FUN_8025bdf4(param_1,param_4,uVar2);
  *(undefined1 *)(param_1 + uVar2) = 0;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}
