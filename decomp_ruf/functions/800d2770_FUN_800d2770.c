// ===== 800d2770 FUN_800d2770 =====

undefined4 FUN_800d2770(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar2 = *(int *)(param_1 + 0x24);
    if (((iVar2 != 0) && (iVar1 = *(int *)(param_1 + 0x2c), *(int *)(iVar2 + 0x130) == 0)) &&
       (*(int *)(iVar2 + 0x134) == 0)) {
      *(undefined4 *)(iVar2 + 0x138) = 1;
      *(int *)(iVar2 + 0x13c) = iVar1;
      if (iVar1 == 2) {
        *(undefined4 *)(iVar2 + 0x138) = 0;
      }
      if (*(int *)(iVar2 + 0x124) == 1) {
        if (*(int *)(iVar2 + 0x13c) != 0) {
          *(undefined4 *)(iVar2 + 0x138) = 0;
        }
      }
      else if ((*(int *)(iVar2 + 0x124) == 2) && (*(int *)(iVar2 + 0x13c) != 1)) {
        *(undefined4 *)(iVar2 + 0x138) = 0;
      }
    }
  }
  else {
    FUN_800ca250(*(int *)(param_1 + 0x20),1,*(undefined4 *)(param_1 + 0x2c));
  }
  return 1;
}
