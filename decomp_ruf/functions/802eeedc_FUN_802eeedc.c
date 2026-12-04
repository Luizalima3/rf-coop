// ===== 802eeedc FUN_802eeedc =====

void FUN_802eeedc(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  int *local_28 [10];
  
  uVar4 = FUN_80255a08();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  piVar2 = (int *)piVar1[1];
  while (piVar3 = piVar2, piVar3 != piVar1 + 1) {
    piVar2 = (int *)*piVar3;
    if (((int)uVar4 == 0) || (piVar3[2] == (int)uVar4)) {
      local_28[0] = piVar3;
      FUN_802deab0(piVar1,local_28);
      piVar3[2] = 0;
      *(undefined2 *)(piVar3 + 3) = 0;
      *(undefined1 *)((int)piVar3 + 0xe) = 0;
    }
  }
  FUN_80255a54();
  return;
}
