// ===== 8004f304 FUN_8004f304 =====

void FUN_8004f304(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 2) {
    uVar1 = 1;
    uVar2 = 2;
    goto LAB_8004f38c;
  }
  if (param_1 < 2) {
    if (param_1 == 0) {
      uVar1 = 0;
      uVar2 = 0;
      goto LAB_8004f38c;
    }
    if (-1 < param_1) {
      uVar1 = 0;
      uVar2 = 1;
      goto LAB_8004f38c;
    }
  }
  else if (param_1 < 4) {
    uVar1 = 2;
    uVar2 = 3;
    goto LAB_8004f38c;
  }
  uVar1 = 0;
  uVar2 = 1;
LAB_8004f38c:
  FUN_802449b4(uVar1);
  FUN_8024996c(uVar2);
  FUN_802f08cc();
  FUN_802f0f88();
  return;
}
