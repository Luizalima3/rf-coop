// ===== 802ff2d8 FUN_802ff2d8 =====

undefined4 FUN_802ff2d8(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  if (*(char *)((int)param_1 + 5) == '\0') {
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    uVar3 = 0;
  }
  else {
    if (*(short *)(param_1 + 0x2a) < *(short *)((int)param_1 + 0xa6)) {
      *(short *)(param_1 + 0x2a) = *(short *)(param_1 + 0x2a) + 1;
    }
    if (*(short *)((int)param_1 + 0xae) < *(short *)(param_1 + 0x2b)) {
      *(short *)((int)param_1 + 0xae) = *(short *)((int)param_1 + 0xae) + 1;
    }
    if (*(short *)(param_1 + 0x2d) < *(short *)((int)param_1 + 0xb2)) {
      *(short *)(param_1 + 0x2d) = *(short *)(param_1 + 0x2d) + 1;
    }
    if (*(char *)((int)param_1 + 0x7e) != '\0') {
      if (param_1[0x3c] != 0) {
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        return 1;
      }
      *(undefined1 *)((int)param_1 + 0x7e) = 0;
    }
    if ((param_1[0x1e] < 1) || (iVar1 = param_1[0x1e] + -1, param_1[0x1e] = iVar1, iVar1 < 1)) {
      if (param_1[0x15] == 0) {
LAB_802ff424:
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        uVar3 = 1;
      }
      else {
        do {
          if ((param_1[0x1e] != 0) || (*(char *)((int)param_1 + 0x7e) != '\0')) goto LAB_802ff424;
          iVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2);
        } while (iVar1 != 1);
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        uVar3 = 0xffffffff;
      }
    }
    else {
      puVar2 = FUN_80306860();
      FUN_8022d648((int *)(puVar2 + 0x354));
      uVar3 = 1;
    }
  }
  return uVar3;
}
