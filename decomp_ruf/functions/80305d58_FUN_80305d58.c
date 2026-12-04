// ===== 80305d58 FUN_80305d58 =====

void FUN_80305d58(void)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_28;
  int *local_24;
  undefined4 *local_20;
  int *local_1c [7];
  
  iVar1 = FUN_80255a0c();
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  if (*(uint *)(iVar1 + 0xc) < 2) {
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
  }
  else {
    if (DAT_80571db8 == '\0') {
      FUN_80255624(-0x7fab78e8,&LAB_80305ad4,FUN_80305af4,0xc,0x80);
      FUN_802551b8(0,&LAB_80305edc,(undefined4 *)&DAT_80548708);
      DAT_80571db8 = '\x01';
    }
    while (*(int *)(iVar1 + 0xc) != 0) {
      piVar6 = *(int **)(iVar1 + 0x10);
      local_1c[0] = piVar6;
      FUN_802deab0((int *)(iVar1 + 0xc),local_1c);
      uVar3 = (uint)*(byte *)(piVar6 + -0x19) + piVar6[-0x2a];
      if ((int)uVar3 < 0x80) {
        uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      }
      else {
        uVar3 = 0x7f;
      }
      local_20 = &DAT_8054871c + uVar3 * 3;
      FUN_802deba4(&DAT_80548718 + uVar3 * 3,(int *)&local_20,piVar6);
    }
    piVar6 = &DAT_80548718;
    iVar4 = 0;
    do {
      if (*piVar6 != 0) {
        while (*piVar6 != 0) {
          piVar5 = (int *)piVar6[1];
          local_24 = piVar5;
          FUN_802deab0(piVar6,&local_24);
          local_28 = iVar1 + 0x10;
          FUN_802deba4((int *)(iVar1 + 0xc),&local_28,piVar5);
        }
      }
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 3;
    } while (iVar4 < 0x80);
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
  }
  FUN_80255a58();
  return;
}
