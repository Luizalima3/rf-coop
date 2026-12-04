// ===== 800fb270 FUN_800fb270 =====

undefined4 FUN_800fb270(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_800f857c((int *)(param_1 + 0x34),1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x24) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x24) + 0x28) + 0x18))();
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x28) + 0x28) + 0x18))();
    }
    FUN_80210928(param_1 + 0x70);
    FUN_8021076c((int *)(param_1 + 0x70));
    FUN_800fa8b4(param_1);
    uVar2 = 1;
  }
  return uVar2;
}
