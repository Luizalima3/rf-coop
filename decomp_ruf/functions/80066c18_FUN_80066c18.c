// ===== 80066c18 FUN_80066c18 =====

void FUN_80066c18(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  FUN_8006c878(param_1);
  FUN_801a0954(param_1);
  iVar1 = *(int *)(param_1 + 0xa48);
  if (iVar1 == 0) {
    FUN_80082a24();
  }
  else {
    FUN_80082a10((short)*(undefined4 *)(iVar1 + 0x74),*(undefined1 *)(iVar1 + 0x79),
                 *(undefined1 *)(iVar1 + 0x78));
    (**(code **)(**(int **)(param_1 + 0xa48) + 0x18))();
    *(undefined4 *)(param_1 + 0xa48) = 0;
  }
  piVar4 = (int *)(param_1 + 0x54c);
  iVar2 = 0;
  iVar1 = param_1;
  do {
    if (*(int *)(iVar1 + 0x5c0) != 0x2e8) {
      FUN_800817c0();
    }
    (**(code **)(*piVar4 + 0x18))(piVar4);
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 0x68;
    iVar1 = iVar1 + 0x1a0;
  } while (iVar2 < 2);
  piVar4 = (int *)(param_1 + 0x29c);
  iVar2 = 0;
  iVar1 = param_1;
  do {
    if (*(int *)(iVar1 + 0x310) != 0x2e8) {
      FUN_800817c0();
    }
    (**(code **)(*piVar4 + 0x18))(piVar4);
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 0x2b;
    iVar1 = iVar1 + 0xac;
  } while (iVar2 < 4);
  if (DAT_80499214 != 0x2e8) {
    FUN_800817c0();
    DAT_80499214 = 0x2e8;
    DAT_80499216 = 1;
    DAT_80499217 = 1;
  }
  *(undefined4 *)(param_1 + 0xa80) = 0;
  if (*(int **)(param_1 + 0x15c8) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x15c8));
    *(undefined4 *)(param_1 + 0x15c8) = 0;
  }
  if (*(int *)(param_1 + 0x15c4) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x15c4));
    *(undefined4 *)(param_1 + 0x15c4) = 0xffffffff;
  }
  (**(code **)(*(int *)(param_1 + 0x890) + 0x18))(param_1 + 0x890);
  FUN_801a06a0();
  FUN_8006c34c(param_1);
  FUN_8006c418(param_1);
  FUN_800f2d8c(param_1);
  piVar4 = *(int **)(param_1 + 0x15e4);
  if (piVar4 != (int *)0x0) {
    if ((&DAT_8035616c)[piVar4[2]] != 0) {
      FUN_80157e6c(piVar4);
    }
    *(undefined4 *)(param_1 + 0x15e4) = 0;
  }
  uVar3 = 0;
  iVar1 = param_1;
  do {
    if (*(int **)(iVar1 + 0x163c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x163c) + 0x18))();
      piVar4 = *(int **)(iVar1 + 0x163c);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4,1);
      }
      *(undefined4 *)(iVar1 + 0x163c) = 0;
    }
    uVar3 = uVar3 + 1;
    iVar1 = iVar1 + 4;
  } while (uVar3 < 2);
  *(undefined4 *)(param_1 + 0x1644) = 0;
  *(undefined4 *)(param_1 + 0x1648) = 0;
  return;
}
