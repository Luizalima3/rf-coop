// ===== 800b82c0 FUN_800b82c0 =====

void FUN_800b82c0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = param_1;
  do {
    *(undefined4 *)(iVar3 + 0x40) = 0;
    FUN_8004bc54(*(int *)(iVar3 + 0x8c));
    *(undefined4 *)(iVar3 + 0x8c) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x280) = 0;
    FUN_8004bc54(*(int *)(iVar3 + 0x2cc));
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar3 + 0x2cc) = 0xffffffff;
    iVar3 = iVar3 + 0x90;
  } while (iVar4 < 4);
  FUN_8004bc54(*(int *)(param_1 + 0xc94));
  *(undefined4 *)(param_1 + 0xc94) = 0xffffffff;
  iVar4 = 0;
  iVar3 = param_1;
  do {
    *(undefined4 *)(iVar3 + 0x4c8) = 0;
    FUN_8004bc54(*(int *)(iVar3 + 0x514));
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar3 + 0x514) = 0xffffffff;
    iVar3 = iVar3 + 0x90;
  } while (iVar4 < 4);
  *(undefined4 *)(param_1 + 0x720) = 0;
  iVar4 = 0;
  iVar3 = param_1;
  do {
    FUN_8004bc54(*(int *)(iVar3 + 0x6e4));
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar3 + 0x6e4) = 0xffffffff;
    iVar3 = iVar3 + 4;
  } while (iVar4 < 5);
  iVar4 = 0;
  iVar3 = param_1;
  do {
    if (*(int **)(iVar3 + 0x81c) != (int *)0x0) {
      iVar2 = **(int **)(iVar3 + 0x81c);
      if (iVar2 != 0) {
        FUN_800beee0(&DAT_80472f48,iVar2);
      }
      iVar2 = *(int *)(iVar3 + 0x81c);
      if (iVar2 != 0) {
        piVar1 = (int *)FUN_800545e4();
        if (piVar1[4] == 0) {
          if (piVar1[8] == 0) {
            FUN_80040e98(*piVar1,iVar2);
          }
          else {
            FUN_80094ec0((int)(piVar1 + 9),iVar2);
          }
        }
        else {
          FUN_80040e98(*piVar1,iVar2);
        }
      }
      *(undefined4 *)(iVar3 + 0x81c) = 0;
    }
    *(undefined4 *)(iVar3 + 0x858) = 0;
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar3 + 0x8cc) = 0;
    iVar3 = iVar3 + 0xfc;
  } while (iVar4 < 4);
  FUN_8004bc54(*(int *)(param_1 + 0x1354));
  *(undefined4 *)(param_1 + 0x1354) = 0xffffffff;
  FUN_8004bc54(*(int *)(param_1 + 0x1db0));
  *(undefined4 *)(param_1 + 0x1db0) = 0xffffffff;
  FUN_8004bc54(*(int *)(param_1 + 0x1e2c));
  *(undefined4 *)(param_1 + 0x1e2c) = 0xffffffff;
  FUN_8004bc54(*(int *)(param_1 + 0x788));
  *(undefined4 *)(param_1 + 0x788) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7b4) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x800));
  *(undefined4 *)(param_1 + 0x800) = 0xffffffff;
  FUN_801ca768(param_1 + 0x1f34);
  return;
}
